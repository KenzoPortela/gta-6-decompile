#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0c20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/audio/audio_1411cf9d0.h"
#include "americas/src/sub_story/game/audio/audio_1414bc900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142ee0c20(struct s_142ee0c20_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rsi;
    void *rax;
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            rax = (void *)a1->f0x8_64;
            v4 = v3 << 3;
            v5 = *(ptr_u *)(rax + v4);
            if (v5 == NULL) goto continue_b4;
            rax = (void *)VCALL(v5, 1)(v5);
            if ((uint32_t)(uint64_t)rax == a3) {
                v6 = *(ptr_u *)(a1->f0x8_64 + v4);
                rax = (void *)VCALL(v6, 2)(v6, a2, (uint32_t)v3);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax & 1);
            }
        continue_b4:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
        } while (v3 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)rax & 1);
}

void sub_142ee0ca0(struct s_142ee0ca0_0 *a1, struct s_142ee0ca0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10;
    void *v4, *v11;
    uint32_t v12;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_16;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint16_t)v2;
        v6 = v3 << 3;
        v7 = *(uint64_u *)(a2->f0x8_64 + v6);
        if ((uint16_t)v2 != 0) {
            v8 = v5 << 3;
            v9 = 0;
            do {
                if (*(uint64_u *)(v4 + v9) == v7) goto continue_b11;
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        if ((uint16_t)v2 == a1->f0x12_16) {
            v10 = v5 << 3;
            v11 = (void *)sub_144d9c140(8, v10 + 128);
            memcpy(v11, v4, v10);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            a1->f0x12_16 = (uint16_t)v2 + 16;
            a1->f0x8_64 = (uint64_t)v11;
            v2 = a1->f0x10_16;
            v4 = v11;
            v5 = v2;
        }
        v12 = (uint32_t)v2 + 1;
        a1->f0x10_16 = v12;
        *(uint64_u *)(v4 + (v5 << 3)) = v7;
        *(uint64_u *)(a2->f0x8_64 + v6) = 0;
        v2 = v12;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}

void sub_142ee0d80(void *a1, void *a2)
{
    int64_t v1, v2, v4, v5, v13, v14, v16, v17;
    uint64_t v3, v8, v10, v12, v15;
    void *v6, *v11, *v18;
    uint16_t v7, v9;
    uint8_t local_70[48];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    *(uint64_u *)&local_70[40] = v3;
    v4 = v3 >> 1;
    *(ptr_u *)&local_70[32] = a1 + v3 * 24;
    *(ptr_u *)&local_70[24] = a1 + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
    for (;;) {
        v5 = v2 - 1;
        v6 = a1 + v5 * 24;
        *(uint32_u *)local_70 = *(uint32_u *)v6;
        *(uint64_u *)&local_70[8] = 0;
        *(uint32_u *)&local_70[16] = 0;
        v7 = *(uint16_u *)(v6 + 16);
        if (v7 != 0) {
            *(uint16_u *)&local_70[16] = v7;
            *(uint16_u *)&local_70[18] = v7;
            v8 = sub_144d9c140(8, (uint32_t)v7 << 3);
            *(uint64_u *)&local_70[8] = v8;
            v9 = *(uint16_u *)&local_70[16];
            if (v9 != 0) {
                v10 = (uint32_t)v9 << 3;
                v11 = *(ptr_u *)(v6 + 8);
                v12 = 0;
                do {
                    *(uint64_u *)(v8 + v12) = *(uint64_u *)(v11 + v12);
                    v12 = v12 + 8;
                } while (v10 != v12);
            }
        }
        if (v2 > v4) {
            v13 = v5;
        } else {
            v14 = v5;
            do {
                v15 = v14 << 1;
                v16 = v15 + 2;
                v13 = v15 + 1;
                if (*(uint32_u *)(a1 + v16 * 24) >= *(uint32_u *)(a1 + v13 * 24)) {
                    v13 = v16;
                }
                sub_1414bd0a0(a1 + v14 * 24, a1 + v13 * 24);
                v14 = v13;
            } while (v14 < v4);
        }
        if (((uint8_t)v1 & 1) == 0 && v13 == v4) {
            sub_1414bd0a0(*(uint64_u *)&local_70[24], *(uint64_u *)&local_70[32]);
            v13 = *(uint64_u *)&local_70[40];
        }
        if (v13 >= v2) {
            for (;;) {
                v17 = (v13 - 1) >> 1;
                v18 = a1 + v17 * 24;
                if (*(uint32_u *)v18 >= *(uint32_u *)local_70) break;
                sub_1414bd0a0(a1 + v13 * 24, v18);
                if (v17 < v2) {
                    v13 = v17;
                    break;
                }
                v13 = v17;
            }
        }
        sub_1414bd0a0(a1 + v13 * 24, local_70);
        sub_1411cf9d0(local_70);
        if (v2 > 1) {
            v2 = v5;
        } else {
            break;
        }
    }
    return;
}

void sub_142ee0f30(struct s_1414bd0a0_1 *a1, void *a2)
{
    void *v1, *v6, *v17;
    uint32_t v2;
    uint16_t v3;
    uint64_t v4, v5, v7, v8, v13, v15;
    int64_t v9, v10, v11, v12, v14, v16;
    uint8_t local_48[20];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
        return;
    }
    v1 = a2 - 24;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)local_48 = v2;
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[16] = 0;
    v3 = *(uint16_u *)(a2 - 8);
    if (v3 != 0) {
        *(uint16_u *)&local_48[16] = v3;
        *(uint16_u *)&local_48[18] = v3;
        v4 = (uint32_t)v3 << 3;
        v5 = sub_144d9c140(8, v4);
        *(uint64_u *)&local_48[8] = v5;
        v6 = *(ptr_u *)(a2 - 16);
        v7 = 0;
        do {
            *(uint64_u *)(v5 + v7) = *(uint64_u *)(v6 + v7);
            v7 = v7 + 8;
        } while (v4 != v7);
    }
    sub_1414bd0a0(v1, a1);
    v8 = ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v9 = v8 - 1;
    v10 = v9 >> 1;
    if (v10 < 1) {
        v11 = 0;
    } else {
        v12 = 0;
        do {
            v13 = v12 << 1;
            v14 = v13 + 2;
            v11 = v13 + 1;
            if (*(uint32_u *)((void *)a1 + v14 * 24) >= *(uint32_u *)((void *)a1 + v11 * 24)) {
                v11 = v14;
            }
            sub_1414bd0a0((void *)a1 + v12 * 24, (void *)a1 + v11 * 24);
            v12 = v11;
        } while (v12 < v10);
    }
    if (((uint8_t)v8 & 1) == 0 && v11 == v10) {
        sub_1414bd0a0((void *)a1 + v10 * 24, (void *)a1 + v9 * 24);
        v11 = v9;
    }
    if (v11 >= 1) {
        for (;;) {
            v15 = v11 - 1;
            v16 = v15 >> 1;
            v17 = (void *)a1 + ((v16 + (v15 & 0xfffffffffffffffe)) << 3);
            if (*(uint32_u *)v17 >= v2) break;
            sub_1414bd0a0((void *)a1 + v11 * 24, v17);
            if (v15 <= 1) {
                v11 = 0;
                break;
            }
            v11 = v16;
        }
    }
    sub_1414bd0a0((void *)a1 + v11 * 24, local_48);
    sub_1411cf9d0(local_48);
    return;
}

int32_t sub_142ee10b0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142ee0c20_0 *v1;

    v1 = (struct s_142ee0c20_0 *)sub_1411cf810(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142ee0c20(v1, a1, a3);
}

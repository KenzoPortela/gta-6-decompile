#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9430.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fca50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14572bf60.h"

uint64_t sub_1414e9430(struct s_1414e9430_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3;

    v1 = sub_1414e94a0(a1, a2);
    v2 = sub_1414e94a0(a1, a3);
    v3 = sub_1414e95d0(a1, (uint16_t)v1, (uint32_t)v2);
    return sub_1414e9480(a1->f0x8_64, (uint16_t)v3, (uint16_t)v2, a4);
}

void *sub_1414e9480(void *a1, int16_t a2, uint16_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + (uint64_t)(uint32_t)a2 * 6;
    v2 = (*(uint16_u *)v1 == a3) + (uint64_t)v1 + 4;
    *(uint8_t *)v2 = *(uint8_t *)v2 | a4;
    return v1;
}

int32_t sub_1414e94a0(struct s_1414e94a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v7;
    void *v2, *v5, *v6, *v9;
    uint64_t v3, v4, v8;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = sub_1414e9570(v1, v2, a2);
    if (__builtin_expect(!!((uint16_t)v3 != 0xffff), 1)) {
        return v3;
    }
    if (__builtin_expect(!!(v1 == a1->f0x10_32), 0)) {
        sub_1414e9810((void *)a1 + 16, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v4 = a1->f0x14_32;
        v2 = (void *)a1->f0x18_64;
    } else {
        v4 = v1;
    }
    a1->f0x14_32 = v4 + 1;
    v5 = v2 + (uint64_t)(uint32_t)v4 * 56;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v6 = v5 + 4;
        v7 = *(uint32_u *)v6;
        if (v7 != *(uint32_u *)v5) {
            v8 = v7;
        } else {
            sub_1413fd7f0(v5, (v7 > 1 ? v7 >> 1 : 1) + v7);
            v8 = *(uint32_u *)v6;
        }
    } else {
        *(ptr_u *)(v5 + 8) = v5 + 16;
        *(uint32_u *)v5 = 4;
        *(ptr_u *)(v5 + 40) = v5 + 48;
        *(uint64_u *)(v5 + 32) = 4;
        v8 = 0;
    }
    v9 = *(ptr_u *)(v5 + 8);
    *(uint32_u *)(v5 + 4) = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = a2;
    return (uint64_t)(a1->f0x14_32 - 1);
}

int32_t sub_1414e9570(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1, v4;
    uint64_t v2, v6;
    void *v3, *v5, *v7;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (a1 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = a2 + v2 * 56;
        v4 = *(uint32_u *)(v3 + 4);
        if (v4 == 0) goto continue_1414e95b3;
        v5 = *(ptr_u *)(v3 + 8);
        v6 = 0;
        do {
            v7 = v5 + (v6 << 2);
            if (*(uint16_u *)v7 == (uint16_t)a3 && *(uint8_t *)(v7 + 2) == (uint8_t)(a3 >> 16)) {
                return v2;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    continue_1414e95b3:
        v2 = v2 + 1;
    } while (v2 != a1);
    return v1;
}

int32_t sub_1414e95d0(struct s_1414e95d0_0 *a1, int16_t a2, int16_t a3)
{
    void *v1, *v3, *v4, *v9, *v11, *v13, *v16, *v17, *v19, *v20, *v21, *v25, *v26, *v27;
    uint64_t v2, v5, v7, v18, v28;
    uint32_t v6, v8, v10, v12, v14, v15, v22, v23, v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x18_64 + (uint64_t)(uint32_t)a2 * 56;
    v3 = (void *)(v2 + 36);
    v4 = (void *)(v2 + 40);
    v5 = sub_1414e97d0(*(uint32_u *)v3, *(uint64_u *)v4, v1, (uint16_t)a3);
    if (__builtin_expect(!!((uint16_t)v5 != 0xffff), 1)) {
        return v5;
    }
    v6 = a1->f0x4_32;
    if (__builtin_expect(!!(v6 == a1->f0x0_32), 0)) {
        sub_14572bf60(a1, (v6 > 1 ? v6 >> 1 : 1) + v6);
        v7 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    } else {
        v7 = v6;
    }
    v8 = v7 + 1;
    a1->f0x4_32 = v8;
    v9 = v1 + (uint64_t)(uint32_t)v7 * 6;
    if (v1 != NULL) {
        *(uint16_u *)(v9 + 4) = 0;
    }
    *(uint16_u *)v9 = a2;
    *(uint16_u *)(v9 + 2) = a3;
    v10 = v8 - 1;
    v11 = (void *)a1->f0x18_64;
    v12 = *(uint32_u *)v3;
    v13 = (void *)(v2 + 32);
    if (v12 == *(uint32_u *)v13) {
        v14 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        if (v14 < 5) {
            v15 = v12;
            v16 = (void *)(v2 + 48);
        } else {
            v16 = (void *)sub_144d9c140(2, (uint64_t)v14 << 1);
            v15 = *(uint32_u *)v3;
        }
        v17 = *(ptr_u *)v4;
        if (v15 != 0) {
            memcpy(v16, v17, (uint64_t)v15 << 1);
            v17 = *(ptr_u *)v4;
        }
        if (((v17 == NULL) | (v2 + 48 == (uint64_t)v17)) == 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)v4 = v16;
        *(uint32_u *)v13 = v14;
        v18 = *(uint32_u *)v3;
    } else {
        v18 = v12;
        v16 = *(ptr_u *)v4;
    }
    *(uint32_u *)v3 = v18 + 1;
    *(uint16_u *)(v16 + ((uint64_t)(uint32_t)v18 << 1)) = v10;
    v19 = v11 + (uint64_t)(uint32_t)a3 * 56;
    v20 = v19 + 32;
    v21 = v19 + 36;
    v22 = *(uint32_u *)v21;
    if (v22 == *(uint32_u *)v20) {
        v23 = (v22 > 1 ? v22 >> 1 : 1) + v22;
        if (v23 < 5) {
            v24 = v22;
            v25 = v19 + 48;
        } else {
            v25 = (void *)sub_144d9c140(2, (uint64_t)v23 << 1);
            v24 = *(uint32_u *)v21;
        }
        if (v24 != 0) {
            memcpy(v25, *(uint64_u *)(v19 + 40), (uint64_t)v24 << 1);
        }
        v26 = v19 + 40;
        v27 = *(ptr_u *)v26;
        if (((v27 == NULL) | ((uint64_t)v19 + 48 == (uint64_t)v27)) == 0) {
            sub_144d9c130(v27);
        }
        *(ptr_u *)v26 = v25;
        *(uint32_u *)v20 = v23;
        v28 = *(uint32_u *)v21;
    } else {
        v28 = v22;
        v25 = *(ptr_u *)(v19 + 40);
    }
    *(uint32_u *)v21 = v28 + 1;
    *(uint16_u *)(v25 + ((uint64_t)(uint32_t)v28 << 1)) = v10;
    return v10;
}

int16_t sub_1414e97d0(uint32_t a1, void *a2, void *a3, uint16_t a4)
{
    uint64_t rax;
    uint64_t v1;
    int16_t v2;
    void *v3;

    if (a1 == 0) {
        return 0xffff;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(a2 + (v1 << 1));
        v3 = a3 + (uint64_t)(uint32_t)v2 * 6;
        if (*(uint16_u *)v3 == a4 || *(uint16_u *)(v3 + 2) == a4) {
            return v2;
        }
        v1 = v1 + 1;
    } while (a1 != v1);
    rax = v2;
    return 0xffff;
}

void sub_1414e9810(struct s_1414e9810_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v14;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 56);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 56;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(ptr_u *)(v6 + 8) = v6 + 16;
                *(uint64_u *)v6 = 4;
                sub_1414e9940(v6, v7);
                v8 = v6 + 32;
                *(ptr_u *)(v6 + 40) = v6 + 48;
                *(uint64_u *)v8 = 4;
                sub_1414e9a30(v8, v7 + 32);
            }
            v5 = v5 + 56;
        } while (v4 != v5);
        v9 = v3 + 48;
        do {
            *(uint32_u *)(v9 - 12) = 0;
            v10 = v9 - 8;
            v11 = *(ptr_u *)v10;
            if (__builtin_expect(!!(v9 != v11 && v11 != NULL), 0)) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 - 16) = 4;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v9 - 44) = 0;
            v12 = v9 - 40;
            v13 = *(ptr_u *)v12;
            if (((v13 == NULL) | ((uint64_t)v9 - 32 == (uint64_t)v13)) == 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v9 - 48) = 4;
            *(uint64_u *)v12 = 0;
            v9 = v9 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1414e9940(struct s_1414e9940_0 *a1, struct s_1414e9940_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = v1 >> 32;
    if (__builtin_expect(!!((uint32_t)(v1 >> 32) == 0), 1)) {
        v3 = v1;
    } else if ((uint32_t)v1 > 4) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
            v5 = (void *)a1 + 16;
            if (((v4 == NULL) | (v5 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = (uint64_t)v5;
            a1->f0x0_32 = 4;
            if ((uint32_t)(v1 >> 32) < 5) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v6 = v5;
            } else {
                v6 = (void *)sub_144d9c140(2, (uint64_t)(uint32_t)(v1 >> 32) << 2);
                a1->f0x8_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    a1->f0x8_64 = (uint64_t)v5;
                    v6 = v5;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        } else {
            v6 = (void *)a1->f0x8_64;
        }
        memcpy(v6, a2->f0x8_64, (uint64_t)v2 << 2);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = (void *)a1 + 16;
    v8 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v7 != v8 && v8 != NULL), 1)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = (void *)a2 + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 4;
    return;
}

void sub_1414e9a30(struct s_1414e9a30_0 *a1, struct s_1414e9a30_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if (__builtin_expect(!!((((uint32_t)v1 > 4) | ((uint32_t)(v1 >> 32) == 0)) != 0), 1)) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
            v5 = (void *)a1 + 16;
            if (__builtin_expect(!!(v5 != v4 && v4 != NULL), 0)) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = (uint64_t)v5;
            a1->f0x0_32 = 4;
            if ((uint32_t)(v1 >> 32) >= 5) {
                v6 = (void *)sub_144d9c140(2, v2 << 1);
                a1->f0x8_64 = (uint64_t)v6;
                if (v6 != NULL) goto L_b11;
                a1->f0x8_64 = (uint64_t)v5;
            }
            v6 = v5;
        L_b11:
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        } else {
            v6 = (void *)a1->f0x8_64;
        }
        memcpy(v6, a2->f0x8_64, (uint64_t)(uint32_t)v2 << 1);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = (void *)a1 + 16;
    v8 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v7 != v8 && v8 != NULL), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = (void *)a2 + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 4;
    return;
}

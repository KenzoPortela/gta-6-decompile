#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141663aa0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

int32_t sub_141663aa0(uint32_t a1, uint32_t a2, struct s_141663aa0_2 *a3, void *a4)
{
    struct s_141663aa0_32 *v1;
    struct s_141663ba0_0 *v2;
    uint32_t v3, v5, v8;
    uint16_t v4;
    void *v6;
    int32_t v7, v9;
    uint64_t v10;
    uint32_t local_44;
    uint8_t local_40[12];

    v1 = *(ptr_u *)&g_14aad45a0;
    v2 = (struct s_141663ba0_0 *)sub_141663b90(v1->f0x8_64, v1->f0x10_16, a1);
    if ((uint8_t)sub_141663ba0(v2) == 0) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_141663bb0(v2, a2) == 0) {
            return 0;
        }
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = 0;
        sub_141663bd0(v2, (uint16_t)a2, local_40);
        v4 = *(uint16_u *)&local_40[8];
        if (__builtin_expect(!!(a3->f0xc_32 == 0), 0)) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)local_40;
            v5 = 0;
            for (;;) {
                v7 = *(uint32_u *)a4 + v5;
                if (v7 >= v4) break;
                local_44 = *(uint16_u *)(v6 + ((uint64_t)(uint32_t)v7 << 1));
                sub_1453c7f30(a3, v5, &local_44);
                v8 = v5 + 1;
                if (v8 >= a3->f0xc_32) {
                    v5 = v8;
                    break;
                }
                v5 = v8;
            }
        }
        v9 = v5 + *(uint32_u *)a4;
        *(uint32_u *)a4 = v9;
        v3 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (uint8_t)(v9 < v4);
        if (*(uint16_u *)&local_40[10] != 0) {
            v10 = *(uint64_u *)local_40;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    }
    return v3;
}

uint64_t sub_141663b90(void *a1, uint16_t a2, uint32_t a3)
{
    return sub_14221e990(a1, a2, a3);
}

int8_t sub_141663ba0(struct s_141663ba0_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x2d_8;
    }
    return v1 & 1;
}

int8_t sub_141663bb0(struct s_141663bb0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (a1->f0x8_64 == 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(a1->f0x8_64 + 68);
        }
        v1 = v2 > a2;
    }
    return v1;
}

void sub_141663bd0(struct s_141663bd0_0 *a1, uint16_t a2, struct s_141663bd0_2 *a3)
{
    struct s_141663bd0_32 *v1;
    struct s_141663bd0_33 *v2;
    uint16_t v3, v4, v13, v15, v16;
    void *v5, *v7, *v14, *v17, *v19;
    uint64_t v6, v8, v18, v24;
    v256_t v9, v12, v20, v23;
    uint128_t v10, v11, v21, v22;

    v1 = (struct s_141663bd0_32 *)sub_140f6c4d0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141663bd0_33 *)sub_140f6c4d0(a1, v1->f0x6_16);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v1->f0x6_16;
    v4 = a3->f0x8_16;
    v5 = (void *)a3->f0x0_64;
    if (__builtin_expect(!!(v4 != a3->f0xa_16), 0)) {
        v6 = v4;
        v7 = v5;
    } else {
        v8 = (uint64_t)v4 << 1;
        v7 = (void *)sub_144d9c140(2, v8 + 32);
        if (v4 != 0) {
            if (v4 != 16) {
                if (v4 != 32) {
                    memcpy(v7, v5, v8);
                    goto L_b4;
                }
                v9 = *(v256_u *)v5;
                *(v256_u *)(v7 + 32) = *(v256_u *)(v5 + 32);
                v10 = trunc128_256(v9);
                v11 = extract128_256(v9, 128);
            } else {
                v12 = *(v256_u *)v5;
                v10 = trunc128_256(v12);
                v11 = extract128_256(v12, 128);
            }
            *(v256_u *)v7 = concat256_128(v11, v10);
            goto L_b16;
        }
    L_b4:
        if (v5 != NULL) {
        L_b16:
            sub_144d9c130(v5);
        }
        a3->f0xa_16 = v4 + 16;
        a3->f0x0_64 = (uint64_t)v7;
        v6 = a3->f0x8_16;
    }
    a3->f0x8_16 = v6 + 1;
    *(uint16_u *)(v7 + ((uint64_t)(uint16_t)v6 << 1)) = v3;
    v13 = v2->f0x8_16;
    if (a1->f0x8_64 == 0) {
        return;
    }
    v14 = (void *)v2 + 8;
    do {
        if (*(uint32_u *)(a1->f0x8_64 + 68) <= v13) break;
        v15 = *(uint16_u *)v14;
        v16 = a3->f0x8_16;
        v17 = (void *)a3->f0x0_64;
        if (v16 == a3->f0xa_16) {
            v18 = (uint64_t)v16 << 1;
            v19 = (void *)sub_144d9c140(2, v18 + 32);
            if (__builtin_expect(!!(v16 != 0), 0)) {
                if (__builtin_expect(!!(v16 != 16), 0)) {
                    if (v16 != 32) {
                        memcpy(v19, v17, v18);
                        goto L_b20;
                    }
                    v20 = *(v256_u *)v17;
                    *(v256_u *)(v19 + 32) = *(v256_u *)(v17 + 32);
                    v21 = trunc128_256(v20);
                    v22 = extract128_256(v20, 128);
                } else {
                    v23 = *(v256_u *)v17;
                    v21 = trunc128_256(v23);
                    v22 = extract128_256(v23, 128);
                }
                *(v256_u *)v19 = concat256_128(v22, v21);
                goto L_b26;
            }
        L_b20:
            if (__builtin_expect(!!(v17 != NULL), 0)) {
            L_b26:
                sub_144d9c130(v17);
            }
            a3->f0xa_16 = v16 + 16;
            a3->f0x0_64 = (uint64_t)v19;
            v24 = a3->f0x8_16;
            v17 = v19;
        } else {
            v24 = v16;
        }
        a3->f0x8_16 = v24 + 1;
        *(uint16_u *)(v17 + ((uint64_t)(uint16_t)v24 << 1)) = v15;
        v14 = (void *)(*(uint64_u *)(a1->f0x8_64 + 72) + ((uint32_t)*(uint16_u *)v14 << 4) + 8);
        v13 = *(uint16_u *)v14;
    } while (a1->f0x8_64 != 0);
    return;
}

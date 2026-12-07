#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcc330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fcc2a0.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"

uint64_t class_1463b4de0::vf7(struct s_142fcc330_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v11;
    struct s_142fcc330_32 *v2;
    struct s_142fcc330_33 *v4;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14;
    uint8_t local_2c[8];

    if (a2 == NULL) {
        v1 = ((uint64_t)(uint8_t)a3 << 2) + 0x1010020;
    } else {
        if (this->f0x8_8 != 1) {
            v2 = (struct s_142fcc330_32 *)sub_14134d000(a2);
            a3 = (uint32_t)a3;
        } else {
            v2 = (struct s_142fcc330_32 *)a2->f0x28_64;
        }
        v1 = ((uint64_t)(uint8_t)a3 << 2) + 0x1010020;
        if (v2 != NULL && v2->f0x30_8 == 3) {
            v1 = (uint8_t)sub_144e52850(v2->f0x9c_32) != 0 ? v1 | 0x100000 : v1;
        }
    }
    v3 = this->f0x20_32;
    *(uint64_u *)local_2c = 3;
    sub_142fcc480(this, a2, ((struct s_140001550_33 *)(local_2c)));
    if (*(uint32_u *)&local_2c[4] != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = ((v3 << 6) & 0x40) | (((v3 & 2) << 7) | v1);
        v6 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v12 = v4->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
                v13 = (void *)v4->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v14);
                }
                ((struct class_1463bf710 *)((struct class_1463bf710 *)v14))->ctor_2(((struct s_140001550_33 *)(local_2c)), v5, 0);
                return (uint64_t)v14;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    return 0;
}

void sub_142fcc480(struct class_1463b4de0 *a1, struct s_142fcc480_1 *a2, struct s_14598fe20_0 *a3)
{
    struct s_142fcc480_32 *v1;
    void *v2;
    uint64_t v3, v5, v6;
    int32_t v4;
    uint8_t local_b8[64];
    uint64_t local_78;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x8_8 != 1) {
        v1 = (struct s_142fcc480_32 *)sub_14134d000(a2);
    } else {
        v1 = (struct s_142fcc480_32 *)a2->f0x28_64;
    }
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (void *)sub_14134d000(a2);
    if ((a1->f0x20_8 & 4) != 0) {
        local_78 = 8;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   == 1) {
            sub_142f91400(v1, ((struct s_140005030_32 *)(&local_78)));
        }
        v3 = VCALL(a2, 10)(a2);
        v4 = (uint32_t)sub_14182e740(((uint64_t)(&local_78)), ((void *)(a2->f0x2238_64)), ((struct s_140deccb0_2 *)(a2->f0x2290_64)), a1->f0x8_8 ^ 1, a2->f0x28_64, ((uint64_t)(v2)), v3);
        if (v4 >= 1) {
            v5 = 0;
            do {
                sub_142fcc5b0(v1, *(uint32_u *)(local_b8 + (v5 << 3) + 72), a3, v2);
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
    }
    if (a1->f0x18_16 != 0) {
        v6 = 0;
        do {
            sub_142fcc5b0(v1, *(uint32_u *)(a1->f0x10_64 + (v6 << 2)), a3, v2);
            v6 = v6 + 1;
        } while (v6 < a1->f0x18_16);
    }
    return;
}

void sub_142fcc5b0(struct s_143030db0_0 *a1, uint32_t a2, struct s_14598fe20_0 *a3, void *a4)
{
    uint32_t v1, v5, v6, v9, v10;
    uint8_t v2, v3;
    uint64_t v4, v7;
    struct s_142fcc5b0_35 *v8;
    void *v11, *v12;
    struct s_142fcc5b0_36 *v13;
    uint8_t local_c8[44];
    uint8_t local_98[44];
    uint8_t local_60[48];

    if (a2 == 0) {
        return;
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_60)), a1);
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_60)), ((uint64_t)(local_c8)), a2, 1, 0);
    v1 = *(uint32_u *)&local_c8[28] & 0xffffffdf;
    *(uint128_t *)local_98 = *(uint128_u *)local_c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_c8[16];
        if (v2 != 0) {
            *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
        } else {
            sub_1455db994();
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
            if (v3 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_c8[16];
        *(uint32_u *)&local_98[24] = *(uint32_u *)&local_c8[24];
    }
    v4 = *(uint64_u *)&local_c8[32];
    v5 = *(uint32_u *)&local_c8[40];
    *(uint32_u *)&local_98[28] = v1;
    *(uint64_u *)&local_98[32] = v4;
    *(uint32_u *)&local_98[40] = v5;
    v6 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f3f090)(local_98, (uint8_t)v5)))   + 8);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
    if (v12 == a4) {
        return;
    }
    if ((((uint32_t)1 << (*(uint8_t *)(((char *)(v12)) + 48) & 0x1f)) & 0x1c) == 0) {
        return;
    }
    v13 = (struct s_142fcc5b0_36 *)sub_141314150(((struct s_1400016d0_33 *)(v12)));
    if (v13 != NULL) {
        if ((v13->f0xc7_8 & 1) != 0) {
            if ((uint8_t)sub_143030db0(a1, ((struct s_1400016d0_33 *)(v12)), 0, 1) != 0) {
                return;
            }
        }
    }
    sub_14598fe20(a3, ((struct class_1462e6510 *)(v12)));
    return;
}

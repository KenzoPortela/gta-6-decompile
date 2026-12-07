#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a73dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/animation/animation_142c77010.h"
#include "americas/src/sub_story/game/physics/physics_142c771a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463425e0 *sub_141a73dd0(struct s_141a73dd0_0 *a1, struct s_141a73dd0_1 *a2)
{
    struct s_141a73dd0_33 *v1;
    uint64_t v2, v3, v6, v7, v13, v27, v28, v33, v34, v35, v36, v39;
    uint32_t v4, v8, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26, v30, v31, v38;
    void *v5, *v22, *v40;
    uint8_t v9, v10, v11, v12, v18;
    uint128_t v23, v29;
    struct s_141a73dd0_36 *v32;
    bool v37;
    struct class_1463425e0 *v41;
    uint8_t local_475;
    uint32_t local_474;
    uint32_t local_470;
    uint32_t local_46c;
    uint64_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint8_t local_44c[4];
    uint8_t local_448[8];
    uint8_t local_440[24];
    uint8_t local_428[48];
    uint8_t local_3f8[625];

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = ((uint64_t)a1 - v2) / v3;
    v5 = (void *)v1->f0x28_64;
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    v8 = a2->f0x10_32;
    v9 = a2->f0x15_8;
    v10 = v9;
    v11 = a2->f0x14_8;
    v12 = v11;
    local_474 = a2->f0x38_32;
    v13 = v4 & 0x1ffff;
    v14 = *(uint32_u *)(((char *)(v5)) + (v13 << 2));
    v15 = a2->f0x18_32;
    local_46c = v14;
    v16 = v14 & 0xfffe0000;
    v17 = v15 != 2 ? v15 : 1;
    v18 = (v7 != 0) & (v6 != 0);
    if (v18 != 0 || v11 != 0) {
        v19 = v8;
    } else {
        v20 = a1->f0x9c_32;
        local_458 = v13;
        local_475 = v9;
        local_470 = v8;
        local_460 = v2;
        local_468 = v3;
        v12 = (uint8_t)sub_1450aa1a0(v20, 0) == 0 ? (uint32_t)v11 : 1;
        v13 = local_458;
        v19 = local_470;
        v10 = local_475;
        v3 = local_468;
        v2 = local_460;
    }
    v21 = v16 | (uint32_t)v13;
    v22 = ((char *)((void *)a2)) + 28;
    if (a2->f0x16_8 != 1) {
        *(uint32_u *)local_448 = v21;
        *(uint64_u *)local_440 = v6;
        *(uint64_u *)&local_440[8] = v7;
        *(uint32_u *)&local_440[16] = v19;
        *(uint8_t *)&local_440[20] = v12;
        *(uint8_t *)&local_440[21] = v10;
        *(uint32_u *)local_428 = v17;
        v23 = *(uint128_u *)(((char *)((void *)a2)) + 40);
        v24 = local_474;
        *(uint128_u *)&local_428[4] = *(uint128_u *)v22;
        *(uint128_u *)&local_428[16] = v23;
        *(uint32_u *)&local_428[32] = v24;
        *(uint64_u *)&local_428[36] = a2->f0x3c_64;
        *(uint32_u *)&local_428[44] = a2->f0x44_32;
        if (v21 != 0x1ffff) {
            v25 = local_46c;
            if (((v2 == 0) | (v25 > 0x7ffffff) | ((~v25 & v1->f0x30_32) != 0)) == 0) {
                v26 = *(uint32_u *)(v2 + (uint32_t)v3 * (uint32_t)v13 + 156);
                v27 = ((uint64_t)(sub_1450e1520(v26)));
                v28 = ((uint64_t)(sub_1451cada0(v26)));
                if (v18 == 0) {
                    if (v12 == 0) {
                        sub_141463af0(((void *)(v27 + 16)), v19, ((struct s_1405332f0_3 *)(local_428)));
                    }
                } else {
                    sub_140532b80(((void *)(v27 + 16)), local_440, 0, ((struct s_140532b80_3 *)(local_428)));
                }
                if (v28 != 0 && v10 == 0) {
                    *(uint32_u *)local_3f8 = 0x2da8d93a;
                    *(uint64_u *)&local_3f8[96] = 0;
                    *(uint64_u *)&local_3f8[104] = 0x600000000;
                    *(uint128_u *)&local_3f8[16] = 0;
                    *(uint32_u *)&local_3f8[32] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint8_t *)&local_3f8[112] = 0;
                    }
                    *(uint8_t *)&local_3f8[113] = 0;
                    *(uint64_u *)&local_3f8[8] = sub_1411111c0(0x2da8d93a);
                    sub_141261f90(((struct s_140886070_0 *)(v28 + 1928)), local_44c, ((struct s_141146e20_1 *)(local_3f8)));
                }
            }
        }
    } else {
        *(uint32_u *)local_3f8 = v21;
        *(uint64_u *)&local_3f8[8] = v6;
        *(uint64_u *)&local_3f8[16] = v7;
        *(uint32_u *)&local_3f8[24] = v19;
        *(uint8_t *)&local_3f8[28] = v12;
        *(uint8_t *)&local_3f8[29] = v10;
        *(uint32_u *)&local_3f8[32] = v17;
        v29 = *(uint128_u *)(((char *)((void *)a2)) + 40);
        v30 = local_474;
        *(uint128_u *)&local_3f8[36] = *(uint128_u *)v22;
        *(uint128_u *)&local_3f8[48] = v29;
        *(uint32_u *)&local_3f8[64] = v30;
        *(uint64_u *)&local_3f8[68] = a2->f0x3c_64;
        v31 = a2->f0x44_32;
        *(ptr_u *)local_448 = local_3f8;
        *(ptr_u *)local_440 = (void *)sub_142c77010;
        *(ptr_u *)&local_440[8] = (void *)sub_142c771a0;
        *(ptr_u *)&local_440[16] = (void *)sub_140004380;
        *(uint32_u *)&local_3f8[76] = v31;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_448)));
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3f8))->ctor();
    if (*(uint8_t *)&local_3f8[624] == 0) {
        *(uint8_t *)&local_3f8[624] = 1;
    }
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v33 = v32->f0x20_64;
    for (;;) {
        if ((uint32_t)v33 == 0x1fffe) break;
        v34 = (uint64_t)(uint32_t)v33 << 2;
        v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
        v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
        v37 = v33 == v36;
        if (v33 == v36) {
            v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
            v39 = v32->f0x28_64 + v34;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
            v40 = (void *)v32->f0x0_64;
            if (v40 == NULL) break;
            v41 = ((struct class_1463425e0 *)(((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33));
            if (v32->f0x18_64 != 0) {
                sub_14004c030(v32, v41);
            }
            ((struct class_1463425e0 *)(v41))->ctor(((struct s_141416500_1 *)(local_3f8)));
            return v41;
        }
        v33 = v37 ? v33 : v36;
    }
    __trap("bp");
}

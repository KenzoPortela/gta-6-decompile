#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143738380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3b70.h"
#include "americas/src/sub_story/game/peds/peds_141a79b50.h"
#include "americas/src/sub_story/game/stats/stats_143738320.h"
#include "americas/src/sub_story/game/vfx/vfx_144a4c2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_14581f4e0.h"

int32_t class_1464ed610::vf6(struct s_143738380_1 *a2, void *a3)
{
    struct s_143738380_32 *v1;
    struct s_143738380_33 *v2;
    struct s_145224ba0_1 *v3;
    struct s_143738380_35 *v4;
    uint64_t v5, v6, v7, v10, v11, v12, v13, v16, v20, v21, v22, v23, v26, v30, v31, v32, v33, v36;
    uint32_t v8, v15, v25, v35;
    struct s_143738380_36 *v9;
    bool v14, v24, v34;
    void *v17, *v18, *v27, *v28, *v37, *v38;
    struct s_143738380_39 *v19;
    struct s_143738380_38 *v29;
    uint8_t local_d8[21];
    uint8_t local_c0[32];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_143738380_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143738380_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v2))))) + 22) != 1) {
        return 0;
    }
    v3 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v4 = (struct s_143738380_35 *)a2->f0x50_64;
    sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
    if (v3 == NULL) {
        if (v4 == NULL || (v4->f0x28_8 & 2) == 0) goto L_b6;
        VCALL(v4, 72)(v4, &local_88);
        local_98 = local_88;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_98);
        v5 = (uint64_t)local_78;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v3);
        v5 = (uint64_t)local_78;
    }
    v6 = *(uint64_u *)(v5 + 13);
    *(uint128_t *)local_d8 = *(uint128_t *)v5;
    *(uint64_u *)&local_d8[13] = v6;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(local_60)));
    *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_60[24];
L_b6:
    v7 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_d8)))));
    v8 = v7;
    if ((uint8_t)v7 == 0) {
        return v8;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1464036a0 *)((struct class_1464036a0 *)v18))->ctor(((struct s_14048a690_39 *)(local_d8)));
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v20 = v19->f0x20_64;
            for (;;) {
                if ((uint32_t)v20 == 0x1fffe) break;
                v21 = (uint64_t)(uint32_t)v20 << 2;
                v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
                v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
                v24 = v20 == v23;
                if (v20 == v23) {
                    v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                    v26 = v19->f0x28_64 + v21;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
                    v27 = (void *)v19->f0x0_64;
                    if (v27 == NULL) break;
                    v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
                    if (v19->f0x18_64 != 0) {
                        sub_14004c030(v19, v28);
                    }
                    ((struct class_1466ca950 *)((struct class_1466ca950 *)v28))->ctor_3(((struct s_1410966e0_0 *)(v18)));
                    *(uint64_u *)(((char *)(v28)) + 1736) = this->f0x14_64;
                    *(uint8_t *)(((char *)(v28)) + 1960) = 1;
                    if ((uint8_t)sub_1416f3c30(*(uint32_u *)(v2->f0x168_64 + 156)) != 0) {
                        *(uint8_t *)(((char *)(v28)) + 1962) = 1;
                    }
                    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v30 = v29->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v30 == 0x1fffe) break;
                        v31 = (uint64_t)(uint32_t)v30 << 2;
                        v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
                        v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
                        v34 = v30 == v33;
                        if (v30 == v33) {
                            v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                            v36 = v29->f0x28_64 + v31;
                            *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                            v37 = (void *)v29->f0x0_64;
                            if (v37 == NULL) break;
                            v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                            if (v29->f0x18_64 != 0) {
                                sub_14004c030(v29, v38);
                            }
                            ((struct class_14665f830 *)((struct class_14665f830 *)v38))->ctor_3(((struct class_1466ca950 *)(v28)));
                            *(ptr_u *)a3 = v38;
                            return v8;
                        }
                        v30 = v34 ? v30 : v33;
                    }
                    __trap("bp");
                }
                v20 = v24 ? v20 : v23;
            }
            __trap("bp");
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

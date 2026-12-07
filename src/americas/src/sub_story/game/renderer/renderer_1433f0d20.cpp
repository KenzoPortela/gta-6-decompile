#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f0d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/control/control_1417f1d70.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/peds/peds_142d9d6e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03160.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433f0d20(struct s_1433f0d20_0 *a1, struct s_1433f0d20_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    int32_t v1, v2;
    uint32_t v3, v5, v6, v10, v11, v14, v22, v23, v29;
    struct s_1433f0d20_33 *v4;
    void *v7, *v20, *v31, *v32, *v35;
    struct class_1462e6510 *v8;
    uint64_t v9, v13, v24, v25, v26, v27, v30, v33, v34;
    uint8_t v12, v18;
    float v15, v19;
    bool v16, v28;
    struct s_1433f0d20_38 *v17;
    struct s_1433f0d20_37 *v21;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = a9;
    v2 = a1->f0x12c_32;
    if ((a1->f0x106_8 & (v2 > v1)) != 0) {
        return;
    }
    if ((a1->f0x107_8 & (v2 == v1)) != 0) {
        return;
    }
    v3 = a1->f0xc0_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = ((struct class_1462e6510 *)(((char *)(v7)) + v5 * v4->f0x8_32));
                if ((*(uint8_t *)(*(uint64_u *)(((char *)((void *)v8)) + 32) + 132) & 8) == 0) {
                    return;
                }
                v9 = ((uint64_t)(((struct class_1462e6510 *)(v8))->class_14633e180__vf95_off1()));
                if ((uint8_t)(v9 != 0 ? (uint32_t)(v9 == (uint64_t)a2) : (uint32_t)((a1->f0xfc_8 & 2) >> 1)) == 1) {
                    v10 = a3;
                    v11 = a4;
                    v12 = 0;
                    goto L_b11;
                }
                return;
            }
        }
    }
    if (a1->f0x18_64 == 0) {
        return;
    }
    v10 = a3;
    v11 = a4;
    v12 = 1;
    v8 = NULL;
L_b11:
    if ((uint8_t)sub_1417f1d70(v3) != 0) {
        return;
    }
    v13 = ((uint64_t)(sub_141396220(v10, v11, 1)));
    if (v13 == 0) {
        return;
    }
    v14 = a6;
    v15 = as_f32(a5);
    v16 = v12 != 0;
    if (!v16) {
        if (((uint64_t)(((struct class_1462e6510 *)(v8))->class_14633e180__vf95_off1())) == (uint64_t)a2) {
            v17 = (struct s_1433f0d20_38 *)sub_140d0ebf0(v8, 0);
            if (v17 != NULL) {
                v18 = v17->f0xc0_32;
                if ((v18 & 4) == 0) {
                    if ((v18 & 1) == 0) {
                        return;
                    }
                    if (v17->f0xa70_32 != 0) {
                        return;
                    }
                    if (v17->f0x4c0_64 == v13) {
                        if (v15 > 0.0f) {
                            if ((a1->f0xfc_8 & 2) == 0) {
                                if (((struct class_1462e6510 *)(v8))->class_14633e180__vf95_off1() == 0) goto L_b47;
                            }
                            if (((uint64_t)(((struct class_1462e6510 *)(v8))->class_14633e180__vf95_off1())) == (uint64_t)a2) {
                                v19 = *(float_u *)&g_14abbef4c;
                                a1->f0x10c_f32 = f32_min_x86(1.0f, v19 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 4))(v13, a1)) + v15);
                                a1->f0x110_32 = v14;
                                sub_1412165e0(a2->f0x9c_32);
                            }
                        }
                    L_b47:
                        if (a1->f0x106_8 == 1 && a1->f0x12c_32 == (uint32_t)v1) {
                            v20 = (void *)a1->f0x118_64;
                            if (v20 != NULL) {
                                VCALL(v20, 0)(v20, 1);
                            }
                            a1->f0x106_8 = 0;
                        }
                        a1->f0x107_8 = 1;
                        return;
                    }
                    if ((int32_t)a1->f0x12c_32 > v1) {
                        return;
                    }
                }
            }
        }
    }
    if (a1->f0x106_8 == 1 && a1->f0x12c_32 == (uint32_t)v1) {
        return;
    }
    a1->f0x10c_64 = 0xbf800000bf800000;
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 320)), v10, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = a8;
    v23 = a7;
    v24 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v21->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v21->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v30 = v21->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v21->f0x30_32;
            v31 = (void *)v21->f0x0_64;
            if (v31 == NULL) break;
            v32 = ((char *)(v31)) + v21->f0x8_32 * (uint32_t)v24;
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v32);
            }
            v33 = *(uint64_u *)&g_14a02dbe8;
            v34 = *(uint64_u *)&g_14a02dbf0;
            local_90 = 512;
            local_a8 = 4098;
            local_98 = v33;
            local_a0 = v34;
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v32))->ctor_2(v10, v11, 0x540bb62, v23, v22, ((uint64_t)(&local_a8)), f32_max_x86(v15, 0.0f), ((uint64_t)(&local_a0)), 0xbf800000, 1, ((uint64_t)(&local_98)), ((uint64_t)(&local_90)), 0, 0, 0, 0, 0);
            sub_1413eff20(((struct class_1466cb1e0 *)(v32)), v14);
            a1->f0x106_8 = 1;
            v35 = (void *)a1->f0x118_64;
            if (v35 != NULL) {
                VCALL(v35, 0)(v35, 1);
            }
            sub_1454d6430(((char *)((void *)a1)) + 280, ((struct class_1463ca1c0 *)(v32)));
            if (!v16) {
                sub_1412165e0(a2->f0x9c_32);
            }
            a1->f0x12c_32 = v1;
            return;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}

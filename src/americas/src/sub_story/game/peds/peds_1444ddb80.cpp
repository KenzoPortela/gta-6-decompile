#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444ddb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87010.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/camera/camera_1438cf680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444ddb80(uint64_t a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    float v1, v24, v27;
    uint8_t v2, v4, v5;
    uint32_t v3, v9, v10, v17, v34, v42, v54;
    int32_t v6;
    uint64_t v7, v12, v13, v14, v15, v18, v21, v22, v23, v25, v30, v31, v37, v38, v39, v40, v43, v47,
        v49, v50, v51, v52, v55;
    struct s_1444ddb80_32 *v8;
    struct s_1444ddb80_33 *v11;
    bool v16, v41, v53;
    void *v19, *v20, *v33, *v44, *v56;
    uint128_t v26, v28, v46;
    struct s_1444ddb80_34 *v29;
    struct s_1444ddb80_35 *v32;
    struct s_1438cf680_0 *v35;
    struct s_1444ddb80_38 *v36;
    struct class_1463fc780 *v45;
    struct s_1444ddb80_37 *v48;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;

    local_e0 = a1;
    v1 = as_f32(a9);
    v2 = a10;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = a5;
    v7 = sub_1404a56a0(a2);
    if ((uint16_t)v7 == 0) {
        return;
    }
    v8 = ((struct s_140b91260_32 *)(*(ptr_u *)&g_14ab83d78));
    v9 = (uint16_t)v7;
    v10 = v8->f0xc_32;
    if (v10 <= v9 && v10 + v8->f0x9c_32 > v9) {
        return;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            v21 = (uint32_t)v4 << 6;
            v22 = v5 != 0 ? v21 : v21 + 256;
            v23 = v6 > -1 ? v22 : v22 + 2048;
            v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v25 = v2 == 0 ? v23 : v23 | 0x10000000000;
            v26 = fmodf(v24 + as_f32((uint32_t)a4), 6.2831855f);
            v27 = as_f32((uint32_t)v26) - v24;
            v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
            local_a8 = *(uint128_t *)a3;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v20))->ctor((uint32_t)v7, v25, 0, ((uint64_t)(&local_a8)), (uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a4)), a4, v28), v28), 0);
            v29 = (struct s_1444ddb80_34 *)local_e0;
            if (v6 >= 1) {
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v20))->vf134((float)v6 * 0.001f, 1, 1);
            }
            v30 = v29->f0x0_64;
            v31 = v29->f0x8_64;
            *(uint64_u *)local_d8 = v30;
            *(uint64_u *)&local_d8[8] = v31;
            if (v30 == 0) {
                v32 = NULL;
            } else {
                v32 = (struct s_1444ddb80_35 *)sub_14526e340(((struct s_1404372d0_0 *)(local_d8)));
            }
            v33 = ((char *)(v20)) + 412;
            *(uint8_t *)v33 = *(uint8_t *)v33 | 8;
            if (v3 != 0) {
                sub_141c87010(((struct s_140321750_0 *)(v20)), v3);
            }
            if (v1 >= 0.0f) {
                *(float_u *)(((char *)(v20)) + 2760) = v1;
            }
            if (v32 != NULL) {
                v34 = v32->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v34) != 0) {
                    v35 = (struct s_1438cf680_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v34) + 1616))), 16);
                    if (v35 != NULL) {
                        sub_1438cf680(v35, ((struct class_1463ca1c0 *)(v20))); return;
                    }
                    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v37 = v36->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v37 == 0x1fffe) break;
                        v38 = (uint64_t)(uint32_t)v37 << 2;
                        v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
                        v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
                        v41 = v37 == v40;
                        if (v37 == v40) {
                            v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
                            v43 = v36->f0x28_64 + v38;
                            *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
                            v44 = (void *)v36->f0x0_64;
                            if (v44 == NULL) break;
                            v45 = ((struct class_1463fc780 *)(((char *)(v44)) + v36->f0x8_32 * (uint32_t)v37));
                            if (v36->f0x18_64 != 0) {
                                sub_14004c030(v36, v45);
                            }
                            ((struct class_146517f10 *)((struct class_146517f10 *)v45))->ctor(((struct s_1400016d0_33 *)(v20)));
                            *(uint8_t *)(((char *)((void *)v45)) + 881) = 1;
                            v46 = *(uint128_u *)v29;
                            v47 = (uint64_t)local_b8;
                            goto L_b38;
                        }
                        v37 = v41 ? v37 : v40;
                    }
                    __trap("bp");
                }
            }
            v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v49 = v48->f0x20_64;
            for (;;) {
                if ((uint32_t)v49 == 0x1fffe) break;
                v50 = (uint64_t)(uint32_t)v49 << 2;
                v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
                v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
                v53 = v49 == v52;
                if (v49 == v52) {
                    v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
                    v55 = v48->f0x28_64 + v50;
                    *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
                    v56 = (void *)v48->f0x0_64;
                    if (v56 == NULL) break;
                    v45 = ((struct class_1463fc780 *)(((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49));
                    if (v48->f0x18_64 != 0) {
                        sub_14004c030(v48, v45);
                    }
                    ((struct class_1463fc780 *)(v45))->ctor(((struct class_1463ca1c0 *)(v20)));
                    v46 = *(uint128_u *)v29;
                    v47 = (uint64_t)local_c8;
                    goto L_b38;
                }
                v49 = v53 ? v49 : v52;
            }
            __trap("bp");
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
L_b38:
    *(uint128_t *)v47 = v46;
    sub_141a5f680(((struct s_141322e40_0 *)(v47)), ((struct s_1400016d0_33 *)(v45)), 181, 0.0, 0, 0, 0, 0, 0);
    return;
}

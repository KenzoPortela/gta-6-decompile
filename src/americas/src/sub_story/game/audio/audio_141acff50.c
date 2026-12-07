#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141acff50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad06b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/physics/physics_1451816e0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_141acff50(struct class_146521cc0 *a1, uint32_t a2)
{
    void *v1, *v2, *v6, *v7, *v10, *v17, *v19, *v20, *v46, *v50, *v51, *v53, *v66, *v67, *v68, *v71;
    uint8_t v3;
    uint128_t v4, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v57;
    uint32_t v5, v12, v15, v16, v47, v59, v60, v63, v64;
    struct s_141acff50_39 *v8;
    struct s_141acff50_40 *v9, *v11;
    uint64_t v13, v18, v55, v61, v62, v65;
    struct s_141acff50_32 *v14;
    struct s_141acff50_37 *v48;
    struct s_141acff50_38 *v49;
    struct s_140222100_0 *v52;
    struct s_1451c5ee0_0 *v54;
    struct s_141acff50_34 *v56;
    struct s_1451fcd90_0 *v58;
    struct s_141acff50_35 *v69;
    struct s_141acff50_36 *v70, *v72;
    uint64_t local_448;
    uint8_t local_440[8];
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_408[752];
    uint8_t local_8e[30];

    if (a2 > 3) {
        return;
    }
    v1 = (void *)a1 + ((uint64_t)a2 << 6);
    v2 = v1 + 340;
    v3 = *(uint8_t *)v2;
    if ((v3 & 0x20) != 0) {
        if (a2 != 0) {
            return;
        }
        sub_1452b3070(local_408);
        *(uint8_t *)&local_8e[23] = *(uint8_t *)&g_146d82750;
        ((void (*)(FD_ANYARGS))sub_141ad0660)(a1, a1->f0x140_32, 0,   &v4);
        *(uint32_u *)&local_408[332] = v4;
        *(uint8_t *)&local_8e[29] = *(uint8_t *)&local_8e[29] | 8;
        v5 = a1->f0x130_32;
        sub_1451fcd00(*(uint64_u *)&g_149ce1da8, *(uint32_u *)&g_149ce1db4, &local_448, v5 != 0x5d79562 ? v5 : 0xeea3a4fd);
        sub_145213ee0(&local_448, local_440);
        if (*(uint32_u *)local_440 - 1 <= 0xfffffffc) {
            sub_140f29110(a1, local_448, (void *)a1 + 284, local_408);
        }
        v6 = (void *)a1 + 284;
        if (sub_144da31b0(v6) == 0) {
            sub_1451fcd00(*(uint64_u *)&g_149ce1da8, *(uint32_u *)&g_149ce1db4, local_440, 0x36e3a96b);
            sub_140f29110(a1, *(uint64_u *)local_440, v6, local_408);
        }
        if (sub_144da31b0(v6) != 0) {
            if (a1->f0x128_64 == 0) {
                v7 = (void *)sub_144d9c140(16, 0x2ee00);
                memset(v7, 0, 0x2ee00);
                v8 = (struct s_141acff50_39 *)sub_144f97130(96);
                sub_144ee9870(v8);
                v8->f0x58_32 = 1;
                a1->f0x128_64 = (uint64_t)v8;
                sub_144ee9ae0(v8, v7, 0x2ee00, 1, 1);
            }
            v9 = (struct s_141acff50_40 *)sub_144da31b0(v6);
            v10 = (void *)v9->f0x18_64;
            if (v10 != NULL && *(uint8_t *)v10 == 33) {
                sub_141ad06b0(v9, a1->f0x128_64, a1->f0x14c_32, a1->f0x150_32);
                a1->f0x154_8 = a1->f0x154_8 & 0xfd;
                sub_144de1380(local_8e);
                return;
            }
            v11 = (struct s_141acff50_40 *)sub_145181870(v9, 33, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if (v11 == NULL) {
                a1->f0x154_8 = a1->f0x154_8 & 0xfd;
                sub_144de1380(local_8e);
                return;
            }
            sub_141ad06b0(v11, a1->f0x128_64, a1->f0x14c_32, a1->f0x150_32);
        }
        a1->f0x154_8 = a1->f0x154_8 & 0xfd;
    } else {
        v12 = *(uint32_u *)(v1 + 280);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            return;
        }
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            return;
        }
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
            return;
        }
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) {
            return;
        }
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) {
            return;
        }
        v18 = (uint32_t)v13 * v14->f0x8_32;
        *(uint8_t *)v2 = v3 | 1;
        v19 = v17 + v18;
        sub_1452b3070(local_408);
        *(uint8_t *)&local_8e[23] = *(uint8_t *)&g_146d82750;
        v20 = v19 + 64;
        v21 = *(uint128_t *)v20;
        v22 = *(uint128_t *)(v19 + 80);
        v23 = *(uint128_t *)(v19 + 96);
        v24 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v21, 2, 0, 5, 4);
        v30 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v23, 0, 5, 2, 3);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
        v32 = v_fadd32x4(v29, v31);
        v33 = v_fsub32x4(v29, v31);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v35 = *(uint32_u *)(v19 + 104);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
        v38 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
        v39 = (uint32_t)v34;
        v40 = *(uint32_u *)v20;
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = *(uint32_u *)(v19 + 84);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_select32x4(v_fcmp_olt32x4(v41, v36) & v_fcmp_olt32x4(v43, v36), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v41, v43), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v38, v38, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v27, 4, 1, 2, 3))));
        v45 = (uint32_t)v_fcmp_olt32x4(0, v26);
        *(uint128_t *)&local_408[16] = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v44);
        v46 = v1 + 304;
        v47 = *(uint32_u *)v46;
        if (v47 == 0x8872f3d6 || v47 == 0x515f8e76 || v47 == 0xa6b70a67) {
            v48 = *(ptr_u *)&g_14ab56e38;
            if (v48 != NULL) {
                v49 = (struct s_141acff50_38 *)sub_144dd7510(v48->f0x9c_32);
                if (v49 == NULL) {
                    *(uint8_t *)&local_8e[22] = 0;
                } else {
                    v50 = (void *)sub_14506c3d0(v49->f0x9c_32);
                    v51 = *(ptr_u *)v50;
                    *(uint8_t *)&local_8e[22] = ((uint8_t (*)(FD_ANYARGS))VTCALL(v51, 59))(v50, v51, v44, 0.0);
                }
            }
        } else {
            v52 = (struct s_140222100_0 *)sub_140221da0();
            v53 = v1 + 312;
            *(ptr_u *)v53 = v52;
            if (v52 == NULL) {
                *(uint8_t *)&local_8e[22] = 0;
            } else {
                sub_140222100(v52, 0, 20.0f, 0, 500);
                v54 = *(ptr_u *)v53;
                local_428 = *(uint128_t *)(v19 + 112);
                sub_144dc3790(&local_428, local_418);
                sub_1451c5ee0(v54, local_418);
                sub_140221e60(*(uint64_u *)v53, v19);
                sub_1404a7ee0(*(uint64_u *)v53);
                v55 = *(uint64_u *)v53 + 3031;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 8;
                v56 = *(ptr_u *)v53;
                v56->f0xbd5_8 = 5;
                *(ptr_u *)&local_408[744] = v56;
            }
        }
        local_438 = *(uint128_t *)(v19 + 112);
        sub_144dc3790(&local_438, local_408);
        ((void (*)(FD_ANYARGS))sub_141ad0660)(a1, *(uint32_u *)(v1 + 320), a2,   &v57);
        v58 = *(ptr_u *)&g_149ce1da8;
        *(uint32_u *)&local_408[332] = v57;
        *(uint8_t *)&local_8e[29] = *(uint8_t *)&local_8e[29] | 8;
        v59 = *(uint32_u *)v46;
        v60 = (uint32_t)sub_1451fcdb0(v58);
        if (v60 == 0) {
            local_448 = 0xffffffffffffffff;
        } else if (v58 == NULL) {
            local_448 = 0xffffffffffffffff;
        } else {
            v61 = 0;
            v62 = v60 - 1;
            do {
                v63 = (uint32_t)(v61 + v62) >> 1;
                v64 = (uint32_t)sub_1451fcd90(v58, v63);
                if (v64 < v59) {
                    v61 = v63 + 1;
                } else {
                    if (v64 <= v59) {
                        sub_145213f90(&local_448, v58, *(uint32_u *)&g_149ce1db4, v63);
                        goto L_b22;
                    }
                    v62 = v63 - 1;
                }
            } while ((int32_t)v61 <= (int32_t)v62);
            local_448 = 0xffffffffffffffff;
        }
    L_b22:
        sub_145213ee0(&local_448, local_440);
        if (*(uint32_u *)local_440 - 1 > 0xfffffffc) {
            sub_1451fcd00(*(uint64_u *)&g_149ce1da8, *(uint32_u *)&g_149ce1db4, local_440, 0x36e3a96b);
            v65 = *(uint64_u *)local_440;
        } else {
            sub_145213ee0(&local_448, local_440);
            if (*(uint32_u *)local_440 == -2) {
                sub_1451fcd00(*(uint64_u *)&g_149ce1da8, *(uint32_u *)&g_149ce1db4, local_440, 0x36e3a96b);
                v65 = *(uint64_u *)local_440;
            } else {
                v65 = local_448;
            }
        }
        v66 = v1 + 284;
        sub_140f29110(a1, v65, v66, local_408);
        if (sub_144da31b0(v66) != 0) {
            v67 = v1 + 296;
            if (*(uint64_u *)v67 == 0) {
                v68 = (void *)sub_144d9c140(16, 0x2ee00);
                memset(v68, 0, 0x2ee00);
                v69 = (struct s_141acff50_35 *)sub_144f97130(96);
                sub_144ee9870(v69);
                v69->f0x58_32 = 1;
                *(ptr_u *)v67 = v69;
                sub_144ee9ae0(v69, v68, 0x2ee00, 1, 1);
            }
            v70 = (struct s_141acff50_36 *)sub_144da31b0(v66);
            v71 = (void *)v70->f0x18_64;
            if (v71 != NULL && *(uint8_t *)v71 == 33) {
                sub_141ad06b0(v70, *(uint64_u *)v67, *(uint32_u *)(v1 + 332), *(uint32_u *)(v1 + 336));
                *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
                sub_144de1380(local_8e);
                return;
            }
            v72 = (struct s_141acff50_36 *)sub_145181870(v70, 33, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if (v72 == NULL) {
                *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
                sub_144de1380(local_8e);
                return;
            }
            sub_141ad06b0(v72, *(uint64_u *)v67, *(uint32_u *)(v1 + 332), *(uint32_u *)(v1 + 336));
        }
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    }
    sub_144de1380(local_8e);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/PtfxFire.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_141b8e140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1456b47e0(struct s_1456b47e0_0 *a1)
{
    void *v1, *v4;
    struct s_1456b47e0_32 *v2;
    uint32_t v3, v7, v9, v11, v12, v15, v16, v23, v24, v26, v27, v65, v66, v68;
    uint128_t v5, v19, v21, v22;
    struct s_1452ccf50_0 *v6;
    uint64_t v8, v28, v29, v30, v32, v33, v35, v37, v38, v40, v41, v42, v44, v45, v46, v48, v49, v50,
        v52, v53, v55, v56, v57, v59, v60, v61, v63, v64, v67;
    struct s_1456b47e0_36 *v10;
    bool v13;
    struct s_1456b47e0_33 *v14;
    struct s_1456b47e0_37 *v17;
    struct s_140221f20_1 *v18;
    struct s_140221f20_1 *v20;
    struct s_1451fcd90_0 *v25;
    struct s_1451fcd90_0 *v31, *v36, *v43, *v47, *v51, *v58, *v62;
    struct s_1456b47e0_34 *v34;
    struct s_1451fcd90_0 *v39, *v54;
    struct s_1404a78e0_0 *v69;
    uint8_t local_438[8];
    uint8_t local_430[32];
    uint8_t local_410[8];
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[32];
    uint8_t local_3b8[728];
    uint8_t local_6e[46];

    v1 = (void *)a1 + 324;
    if (sub_144da31b0(v1) != 0) {
        a1->f0x14c_32 = 1;
    } else {
        v2 = (struct s_1456b47e0_32 *)a1->f0x110_64;
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0xc4_32;
        sub_1452b3070(local_3e8);
        v4 = (void *)a1 + 240;
        *(uint128_t *)local_3e8 = *(uint128_t *)v4;
        v5 = insert128(__clobbered_xmm2, as_u64((double)*(int32_u *)&g_149ce1f08), 0, 64);
        *(uint128_t *)&local_3e8[16] = v_fmul32x4(v_sitof32x4(v_sext16to32x4(a1->f0x100_64)), u128(0x3800010038000100, 0x3800010038000100));
        sub_140639000(local_3b8, v5);
        v6 = (struct s_1452ccf50_0 *)sub_144de7c70(*(uint32_u *)(a1->f0x110_64 + 144));
        if (v6 != NULL) {
            *(uint64_u *)&local_3b8[696] = sub_1452ccf50(v6);
            v7 = *(uint32_u *)(a1->f0x110_64 + 144);
            if (*(uint8_t *)(sub_144de7c70(v7) + 48) == 3) {
                v8 = sub_144de7c70(v7);
                if (v8 == 0) {
                    v9 = 0x1ffff;
                    a1->f0x108_32 = v9;
                } else {
                    v10 = *(ptr_u *)&g_14abb6918;
                    v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                    a1->f0x108_32 = v12;
                }
            }
        } else {
            v13 = v3 == 5;
            sub_144fc2180(0, v13 ? (uint64_t)"PtfxFire" : (uint64_t)"MapFire");
            v14 = (struct s_1456b47e0_33 *)sub_140221da0();
            if (v14 != NULL) {
                sub_140222100(v14, 0, 20.0f, 0, 500);
                local_3f8 = *(uint128_t *)v4;
                sub_1451c5ee0(v14, &local_3f8);
                v15 = *(uint32_u *)(a1->f0x110_64 + 268);
                v16 = v15 >> 16;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v16) != 0) {
                    v17 = (struct s_1456b47e0_37 *)sub_144ee58e0((uint32_t)(int16_t)v15);
                    if (v17 != NULL) {
                        v18 = (struct s_140221f20_1 *)v17->f0xc8_64;
                        sub_144d9d8a0((uint16_t)v16, local_430);
                        if (v18 == NULL) {
                            sub_140221f20(v14, 0, 0);
                        } else {
                            sub_140221f20(v14, v18, *(uint32_u *)local_430);
                            a1->f0x182_8 = 1;
                        }
                    }
                    v14->f0xbd7_8 = v14->f0xbd7_8 | 0xe;
                    *(ptr_u *)&local_3b8[696] = v14;
                    if (v3 != 5) goto L_b7;
                } else {
                    if (!v13) {
                        v14->f0xbd7_8 = v14->f0xbd7_8 | 0xe;
                        *(ptr_u *)&local_3b8[696] = v14;
                        goto L_b7;
                    }
                    v19 = *(uint128_t *)local_3e8;
                    *(uint32_u *)local_430 = 0xffffffff;
                    local_408 = v19;
                    v20 = (struct s_140221f20_1 *)sub_140221a40(&local_408, local_430, 1);
                    if (v20 == NULL) {
                        sub_140221f20(v14, 0, 0);
                    } else {
                        sub_140221f20(v14, v20, *(uint32_u *)local_430);
                        a1->f0x182_8 = 1;
                    }
                    v14->f0xbd7_8 = v14->f0xbd7_8 | 0xe;
                    *(ptr_u *)&local_3b8[696] = v14;
                }
                if (a1->f0x182_8 != 0) {
                    v21 = 0x3f800000;
                    sub_14544b920(local_3e8, 0xd391d14c, v21, 1);
                } else {
                    v22 = 0xbf800000;
                    sub_14544b920(local_3e8, 0xd391d14c, v22, 1);
                }
            }
        }
    L_b7:
        v23 = *(uint32_u *)&g_14ab4344c;
        *(uint32_u *)local_438 = v23;
        *(uint32_u *)&local_438[4] = 0xffffffff;
        v24 = a1->f0x174_32;
        if (v24 != 0) {
            *(uint64_u *)local_430 = 0;
            *(uint64_u *)&local_430[8] = 0xffffffff00000000;
            *(uint32_u *)&local_430[16] = 0;
            sub_14132ad80(local_430, v24);
            v25 = *(ptr_u *)local_430;
            if (v25 != NULL) {
                v26 = *(uint32_u *)&local_430[12];
                *(uint32_u *)&local_430[28] = v26;
                sub_1451fcd00(v25, v26, local_438, 0x11de9f6c);
                v27 = *(uint32_u *)&g_14ab4344c;
                sub_145213ee0(local_438, local_410);
                if (*(uint32_u *)local_410 != v27) {
                    sub_1451fcd00(v25, *(uint32_u *)&local_430[28], local_410, 0x84dc271f);
                    v28 = *(uint64_u *)local_410;
                    v29 = v28 & 0xffffffff00000000;
                    goto L_b13;
                }
            }
        }
        if (v3 > 11) {
            v28 = v23;
            v29 = 0xffffffff00000000;
        } else {
            switch ((uint64_t)v3) {
            case 0:
                sub_1451fcd00(*(uint64_u *)&g_149ce1f10, *(uint32_u *)&g_149ce1f1c, local_438, 0x399b01b8);
                v30 = (uint64_t)local_430;
                v31 = *(ptr_u *)&g_149ce1f10;
                v32 = *(uint32_u *)&g_149ce1f1c;
                v33 = 0xaef6ea31;
                sub_1451fcd00(v31, v32, v30, v33);
                v28 = *(uint64_u *)v30;
                v29 = v28 & 0xffffffff00000000;
                break;
            case 1: case 2: case 3: case 4: case 8:
                sub_144de1380(local_6e);
                return;
            case 5:
                v34 = (struct s_1456b47e0_34 *)sub_140a6ecc0(a1->f0x178_32);
                if (v34 == NULL) {
                    sub_1451fcd00(*(uint64_u *)&g_149ce1f10, *(uint32_u *)&g_149ce1f1c, local_438, 0x193cdb1f);
                    v35 = (uint64_t)local_430;
                    v36 = *(ptr_u *)&g_149ce1f10;
                    v37 = *(uint32_u *)&g_149ce1f1c;
                    v38 = 0x26672fe1;
                    sub_1451fcd00(v36, v37, v35, v38);
                    v28 = *(uint64_u *)v35;
                    v29 = v28 & 0xffffffff00000000;
                } else if (v34->f0x3d_8 == 0) {
                    v28 = v23;
                    v29 = 0xffffffff00000000;
                } else {
                    sub_145213fe0((uint8_t)v34->f0x8_32, v34->f0xc_32, local_438);
                    v28 = v23;
                    v29 = 0xffffffff00000000;
                }
                break;
            case 6:
                v39 = *(ptr_u *)&g_149ce1f10;
                v40 = *(uint32_u *)&g_149ce1f1c;
                v41 = a1->f0x182_8 != 0 ? (uint32_t)0xf34b64f : 0xf6566aff;
                sub_1451fcd00(v39, v40, local_438, v41);
                v42 = (uint64_t)local_430;
                v43 = *(ptr_u *)&g_149ce1f10;
                v44 = *(uint32_u *)&g_149ce1f1c;
                v45 = 0x7ea125f2;
                sub_1451fcd00(v43, v44, v42, v45);
                v28 = *(uint64_u *)v42;
                goto L_b76;
            case 7:
                sub_1451fcd00(*(uint64_u *)&g_149ce1f10, *(uint32_u *)&g_149ce1f1c, local_438, 0x814a7e2d);
                v46 = (uint64_t)local_430;
                v47 = *(ptr_u *)&g_149ce1f10;
                v48 = *(uint32_u *)&g_149ce1f1c;
                v49 = 0xb17b4bb;
                sub_1451fcd00(v47, v48, v46, v49);
                v28 = *(uint64_u *)v46;
                v29 = v28 & 0xffffffff00000000;
                break;
            case 9:
                sub_1451fcd00(*(uint64_u *)&g_149ce1f10, *(uint32_u *)&g_149ce1f1c, local_438, 0x848f2bc2);
                v50 = (uint64_t)local_430;
                v51 = *(ptr_u *)&g_149ce1f10;
                v52 = *(uint32_u *)&g_149ce1f1c;
                v53 = 0x9030b7f9;
                sub_1451fcd00(v51, v52, v50, v53);
                v28 = *(uint64_u *)v50;
                v29 = v28 & 0xffffffff00000000;
                break;
            case 10:
                v54 = *(ptr_u *)&g_149ce1f10;
                v55 = *(uint32_u *)&g_149ce1f1c;
                v56 = 0xf6566aff;
                sub_1451fcd00(v54, v55, local_438, v56);
                v57 = (uint64_t)local_430;
                v58 = *(ptr_u *)&g_149ce1f10;
                v59 = *(uint32_u *)&g_149ce1f1c;
                v60 = 0x7ea125f2;
                sub_1451fcd00(v58, v59, v57, v60);
                v28 = *(uint64_u *)v57;
                goto L_b76;
            case 11:
                sub_1451fcd00(*(uint64_u *)&g_149ce1f10, *(uint32_u *)&g_149ce1f1c, local_438, 0xb7c9438e);
                v61 = (uint64_t)local_430;
                v62 = *(ptr_u *)&g_149ce1f10;
                v63 = *(uint32_u *)&g_149ce1f1c;
                v64 = 0xcdcd5b60;
                sub_1451fcd00(v62, v63, v61, v64);
                v28 = *(uint64_u *)v61;
                v29 = v28 & 0xffffffff00000000;
                break;
            default:
                __unreachable();
            }
        }
    L_b13:
        v65 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(local_438, local_430);
        if (*(uint32_u *)local_430 != v65) {
            sub_140f29110(a1, *(uint64_u *)local_438, v1, local_3e8);
        }
        v66 = *(uint32_u *)&g_14aa31c34;
        *(uint64_u *)&local_3b8[720] = a1->f0x110_64;
        sub_144da3570(local_430);
        if (a1->f0x14c_32 != 3) {
            v67 = sub_144da3550(*(uint64_u *)&local_430[8]);
            if (v3 != 5 || (uint8_t)v67 == 0) goto L_b19;
        }
        if (*(uint32_u *)&g_149e8c704 == 0) {
        L_b19:
            if (v66 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149ce2018 + ((uint64_t)*(uint8_t *)&g_149ce2024 << 2))) + *(uint32_u *)&g_149ce1f38) {
                if (v3 != 11) {
                    v68 = 0;
                } else {
                    v68 = *(uint32_u *)(g_149ce1fd8 + ((uint64_t)*(uint8_t *)&g_149ce1fe4 << 2));
                }
            } else {
                if (v3 != 11) goto L_b23;
                v68 = *(uint32_u *)(g_149ce1fd8 + ((uint64_t)*(uint8_t *)&g_149ce1fe4 << 2)) ^ 0x80000000;
            }
            *(uint32_u *)&g_149ce1f38 = v66;
            *(uint32_u *)&local_3b8[284] = v68;
            sub_144ead250(local_3b8, 0.0);
            sub_1404a75b0(a1, v29 | (uint32_t)v28, 0, local_3e8);
        }
    L_b23:
        v69 = (struct s_1404a78e0_0 *)sub_144da31b0(v1);
        if (v69 != NULL) {
            sub_1404a78e0(v69, 0, 0, 0);
            a1->f0x14c_32 = 1;
            a1->f0x16c_32 = v66;
        }
        sub_144de1380(local_6e);
    }
    return;
L_b76:
    v29 = v28 & 0xffffffff00000000;
    goto L_b13;
}

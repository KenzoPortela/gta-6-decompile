#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/vfx/vfx_14013ffd0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140956e70.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f070.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/script/script_141b84c20.h"
#include "americas/src/sub_story/game/camera/camera_14203ab70.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_142fd63f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec020.h"
#include "americas/src/sub_story/game/peds/peds_1430be660.h"
#include "americas/src/sub_story/game/camera/camera_1439884f0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6690.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bd50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1452466e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/task/ai_1452dd6a0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/system/system_1454e85f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/network/network_1456c66b0.h"

int32_t sub_1404f4ef0(struct s_1404f4ef0_0 *a1, uint8_t a2)
{
    uint32_t v1, v7, v11, v14, v21, v26, v32, v35, v36, v40, v43, v57, v60, v61;
    struct s_1404f4ef0_33 *v2;
    struct s_1404f4ef0_34 *v3;
    struct s_1404f4ef0_35 *v4;
    struct s_1404f4ef0_36 *v5;
    uint64_t v6, v9, v13, v16, v27, v45, v47, v48, v50, v51, v55, v56, v58;
    struct s_1404f4ef0_39 *v8;
    void *v10, *v46, *v62, *v63;
    struct s_1404f4ef0_51 *v12;
    uint8_t v15, v17, v19, v49, v54;
    struct s_1404f4ef0_52 *v18;
    struct s_1404f4ef0_32 *v20, *v25, *v42;
    struct s_1404f4ef0_40 *v22;
    struct s_1404f4ef0_41 *v23;
    struct s_144f3ea40_0 *v24;
    struct s_144f3ea40_0 *v28;
    struct s_1404f4ef0_53 *v29;
    struct s_1404f4ef0_54 *v30;
    struct s_1404f4ef0_42 *v31;
    struct s_1430be920_0 *v33;
    struct s_1404f4ef0_50 *v34;
    struct s_1404f4ef0_43 *v37;
    struct s_1404f4ef0_55 *v38;
    struct s_1404f4ef0_56 *v39;
    struct s_1404f4ef0_44 *v41;
    struct s_1404f58f0_0 *v44;
    struct s_1404f4ef0_45 *v52;
    struct s_1404f4ef0_46 *v53;
    struct s_1404f4ef0_47 *v59;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_1404f4ef0_33 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = NULL;
    } else {
        v3 = (struct s_1404f4ef0_34 *)v2->f0x10c8_64;
    }
    v4 = (struct s_1404f4ef0_35 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if (v3 == NULL) {
        return 0;
    }
    v5 = (struct s_1404f4ef0_36 *)v4->f0x10b0_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    if (v3->f0x170d_8 != 0) {
        return 0;
    }
    v6 = sub_144ef6280(v1);
    if (v6 == 0) {
    } else if ((*(uint8_t *)(v6 + 91) & 0x20) != 0 || (*(uint8_t *)(v6 + 231) & 0x20) != 0) {
        return 1;
    }
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(v1) + 4224) + 16) & 1) != 0) {
        return 0;
    }
    sub_14013ffd0(*(uint64_u *)&g_14a9b3e18, local_50, 9);
    if (*(uint32_u *)local_50 == 0x9235d667) {
        return 0;
    }
    if ((uint8_t)sub_1404f5730(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1451ac320(v1) != 0) {
        if (sub_14014da20(a1, 0, 0, 0) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1404f57f0(a1->f0x8_64) != 0) {
        return 0;
    }
    v7 = *(uint32_u *)(a1->f0x8_64 + 156);
    v8 = (struct s_1404f4ef0_39 *)sub_1450da490(v7);
    if (v8 != NULL && (v8->f0x14_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140a39530(v7) == 0) {
        if ((uint8_t)sub_14522d0a0(v7) == 0) goto L_b18;
    }
    v9 = sub_144f3a1d0(v7);
    if (v9 != 0) {
        v10 = (void *)(v9 + 5136);
        if ((uint8_t)sub_140798d60(v10, 0) != 0) {
            return 0;
        }
    }
L_b18:
    sub_144da3570(local_50);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) != 0) {
        return 0;
    }
    v11 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((uint8_t)sub_1452dd5f0(v11, 0) != 0) {
        v12 = (struct s_1404f4ef0_51 *)sub_144f3e9a0(v11, 0, 0xffffffff);
        v13 = sub_144ef6280(v11);
        if (v13 != 0) {
            if ((*(uint8_t *)(v13 + 78) & 0x40) != 0 || (*(uint8_t *)(v13 + 218) & 0x40) != 0) goto L_b20;
        }
        if (v12 == NULL) {
            v14 = v11;
            v15 = 1;
        } else {
            v16 = sub_1424b93f0(v11);
            v17 = ((v12->f0x502_8 & 1) == 0) & ((uint8_t)v16 ^ 1);
            v18 = (struct s_1404f4ef0_52 *)v12->f0x3f0_64;
            if (__builtin_expect(!!(v18 == NULL), 0)) {
                v19 = 0;
            } else {
                v19 = (v18->f0x3a_8 & 0x10) >> 4;
            }
            v14 = *(uint32_u *)(a1->f0x8_64 + 156);
            v15 = (v19 ^ 1) & v17;
        }
        if ((uint8_t)sub_14050e400(v14) == 0) {
            if (__builtin_expect(!!(v15 != 0), 0)) {
                return 0;
            }
        }
    }
L_b20:
    if ((uint8_t)sub_1404f5bb0(a1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404f5a40(a1->f0x8_64) != 0) {
        return 0;
    }
    v20 = (struct s_1404f4ef0_32 *)a1->f0x8_64;
    v21 = v20->f0x9c_32;
    v22 = (struct s_1404f4ef0_40 *)sub_144da10f0(v21);
    if (v22 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144e92640((void *)v22 + 288, 316) != -1) {
        return 0;
    }
    v23 = (struct s_1404f4ef0_41 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(v21, 60);
    if (v23 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v23->f0x8_64, v23->f0x28_64) != 0), 0)) {
            if ((uint8_t)sub_145204f00(v20, 0, 0, 0, 0, 0) == 0) {
                return 0;
            }
        }
    }
    v24 = (struct s_144f3ea40_0 *)v22->f0x650_64;
    if (sub_144f3ea40(v24, 132) != 0) {
        return 0;
    }
    if (sub_144f3ea40(v24, 133) != 0) {
        return 0;
    }
    v25 = (struct s_1404f4ef0_32 *)a1->f0x8_64;
    v26 = v25->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v26) != 0) {
        v27 = sub_1404f5760(v26);
        v28 = (struct s_144f3ea40_0 *)v22->f0x668_64;
        if ((uint8_t)v27 != 0) {
            local_68 = (uint64_t)v28;
            v29 = (struct s_1404f4ef0_53 *)sub_144f3ea40(local_68, 61);
            if (v29 == NULL) {
                v28 = (struct s_144f3ea40_0 *)local_68;
            } else {
                v30 = (struct s_1404f4ef0_54 *)v29->f0x498_64;
                if (v30 == NULL) {
                    return 0;
                }
                if (v30->f0x40_32 - 1 >= 2) {
                    return 0;
                }
                v28 = (struct s_144f3ea40_0 *)local_68;
            }
        }
        v31 = (struct s_1404f4ef0_42 *)sub_144f3ea40(v28, 290);
        if (v31 == NULL) {
            v31 = (struct s_1404f4ef0_42 *)sub_144f3ea40(v24, 290);
            if (v31 == NULL) goto L_b32;
        }
        v32 = v31->f0x2e0_32;
        if (v32 == 0x1ffff) {
            v33 = NULL;
        } else {
            v34 = *(ptr_u *)&g_14abbe2e8;
            v35 = v32 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) != 0) {
                v33 = NULL;
            } else if ((v36 & 0x7fe0000) != (v32 & 0xfffe0000)) {
                v33 = NULL;
            } else {
                v33 = (struct s_1430be920_0 *)(v35 * v34->f0x8_32 + v34->f0x0_64);
            }
        }
        if ((uint8_t)sub_1430be920(v33) != 0) {
            return 0;
        }
    L_b32:
        if (sub_144d9f7c0(v26) != 0) {
            if ((uint8_t)sub_140066b50(sub_144e6e9f0(sub_144e6ea40(v26)), 0x48c3c0ea) != 0) {
                return 0;
            }
            v25 = (struct s_1404f4ef0_32 *)a1->f0x8_64;
        }
        v37 = (struct s_1404f4ef0_43 *)sub_144f661b0(v25, 1);
        if (v37 != NULL) {
            sub_141778e60(v37, &local_58, &local_60);
            v38 = (struct s_1404f4ef0_55 *)local_58;
            if (v38 == NULL || (v38->f0x105_8 & 1) == 0) {
                v39 = (struct s_1404f4ef0_56 *)local_60;
                if (v39 == NULL || (v39->f0x149_8 & 2) == 0) {
                    if ((uint8_t)sub_14134c740(v37, 0, 0, 0, 0) == 0) {
                        return 0;
                    }
                }
            }
            v40 = (uint32_t)sub_142fec020(v37->f0x158_64, v37->f0x3a4_32);
            if (v40 <= 6 && ((uint32_t)114 >> (v40 & 0x1f)) & 1) {
                return 0;
            }
            v25 = (struct s_1404f4ef0_32 *)a1->f0x8_64;
        }
        v41 = (struct s_1404f4ef0_44 *)sub_144eda820(v25->f0x9c_32);
        if (v41 != NULL && (v41->f0x15_8 & 0x40) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ead890(v25) != 0) {
        return 0;
    }
    v42 = (struct s_1404f4ef0_32 *)a1->f0x8_64;
    v43 = v42->f0x9c_32;
    v44 = (struct s_1404f58f0_0 *)sub_1404f56c0(v42->f0x20_64, v43);
    v45 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
    if (v44 == NULL) {
        return v45;
    }
    if ((uint8_t)sub_1404f58f0(v44, v43) == 0) {
        return v45;
    }
    if (a2 == 0) {
        v46 = (void *)v22 + 848;
        if ((uint32_t)sub_144e92640(v46, 338) != -1) {
            v47 = 338;
        } else if ((uint32_t)sub_144e92640(v46, 191) != -1) {
            v47 = 191;
        } else if ((uint32_t)sub_144e92640(v46, 190) != -1) {
            v47 = 190;
        } else if ((uint32_t)sub_144e92640(v46, 445) != -1) {
            v47 = 445;
        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404f6450)(a1->f0x8_64, 189)   != 0) {
            v47 = __clobbered_rdx;
        } else if ((uint32_t)sub_144e92640(v46, 336) != -1) {
            v47 = 336;
        } else {
            if ((uint32_t)sub_144e92640(v46, 337) == -1) goto L_b50;
            v47 = 337;
        }
        v48 = sub_144edd090(a1->f0x8_64, (v47 & 0xffffffffffffff00) | 1, 1);
        if (*(uint8_t *)(sub_145073c10() + 3054) != 0) {
            v49 = 0;
        } else {
            v49 = *(uint8_t *)(sub_145073c10() + 3055) ^ 1;
        }
        v50 = sub_145073ad0(1, 1, 0);
        if (v49 == 0) {
            v45 = 0;
        } else {
            if (((uint8_t)v48 | ((uint8_t)v50 ^ 1)) != 0) {
                return 0;
            }
            v45 = 0;
        }
    }
L_b50:
    v51 = sub_1404f63b0(a1, 0);
    v52 = (struct s_1404f4ef0_45 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v52 == NULL) {
        v53 = NULL;
    } else {
        v53 = (struct s_1404f4ef0_46 *)v52->f0x10d0_64;
    }
    if (a1->f0x28_8 != 0) {
        v54 = (int32_t)a1->f0x40_32 < 1;
    } else if ((uint8_t)sub_1404f6140(v53->f0x8_64, v53->f0x18_32, 1) != 0) {
        v54 = 0;
    } else {
        v54 = (int32_t)a1->f0x40_32 < 1;
    }
    if ((uint8_t)v51 != 0) {
        v55 = sub_1404f6220(a1->f0x8_64);
        v56 = (v45 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v55 != 0) {
            return v56;
        }
        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v3->f0x14f0_32, v3->f0x1540_8) != 0), 0)) {
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
        }
        if ((uint32_t)sub_1409548d0(a1->f0x8_64) == 2) {
            v56 = (v45 & 0xffffffffffffff00) | (uint8_t)(v5->f0x4e0_64 != 0);
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
        }
    } else {
        v57 = v3->f0x14f0_32;
        v58 = (uint64_t)v57 & 0x1ffff;
        if (v58 == 0x1ffff) {
            v56 = 0;
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
        }
        v59 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3));
        if (v59 == NULL) {
            v56 = 0;
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
        }
        v60 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
        if (((v60 >> 17) & 0x3ff) != v57 >> 22) {
            v56 = 0;
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
        }
        v61 = v59->f0x30_32;
        if ((v60 & v61) != v61) {
            v56 = 0;
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
        }
        v62 = (void *)v59->f0x0_64;
        if (v62 == NULL) {
            v56 = 0;
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
        }
        v63 = v62 + (uint32_t)v58 * v59->f0x8_32;
        if (*(uint8_t *)(v63 + 48) == 3) {
            v56 = (uint32_t)sub_14203ab70(a1->f0x8_64, v63);
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
        }
    }
    v56 = 0;
    return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v54);
}

void *sub_1404f56c0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1404f56c0_32 *v1;
    void *v2;

    v1 = (struct s_1404f56c0_32 *)sub_1404f56e0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}

void *sub_1404f56e0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1404f56e0_32 *v1;
    struct s_1404f56e0_33 *v2;
    void *v3;

    if ((uint8_t)sub_144e52860(a2) == 0) {
        return NULL;
    }
    v1 = (struct s_1404f56e0_32 *)sub_1450e1520(a2);
    if (v1 != NULL) {
        v2 = (struct s_1404f56e0_33 *)v1->f0x90_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x20_64;
            if (v3 != NULL) {
                return v3;
            }
        }
        return sub_144ef6690(a1);
    }
    return NULL;
}

int8_t sub_1404f5730(uint32_t a1)
{
    struct s_1404f5730_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404f5730_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x550_32;
        if (__builtin_expect(!!((v2 & 0xd) == 1), 0)) {
            return (v2 & 0x300) != 0;
        }
    }
    return 0;
}

int8_t sub_1404f5760(uint32_t a1)
{
    struct s_1404f5760_32 *v1;
    uint32_t v2;
    struct s_144f3ea40_0 *v3;
    struct s_1404f5760_35 *v4;
    struct s_143a53b30_0 *v5;

    v1 = (struct s_1404f5760_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x1bd0_32;
        if (v2 <= 6 && ((uint32_t)69 >> (v2 & 0x1f)) & 1) goto L_1404f579e;
    }
    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(a1) + 3648) & 4) == 0), 1)) {
        return 0;
    }
L_1404f579e:
    v3 = *(ptr_u *)(sub_144da10f0(a1) + 1640);
    v4 = (struct s_1404f5760_35 *)sub_144f3ea40(v3, 437);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = (struct s_143a53b30_0 *)sub_144f3ea40(v3, 61);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return 1;
        }
        v5 = (struct s_143a53b30_0 *)sub_143a53b30(v5);
    } else {
        v5 = (struct s_143a53b30_0 *)sub_142fd63f0(v4->f0xd0_32);
    }
    if ((uint8_t)(uint64_t)v5 != 0) {
        return 0;
    }
    return 1;
}

int8_t sub_1404f57f0(struct s_1404f57f0_0 *a1)
{
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 0) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 2) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 3) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 4) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 5) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 6) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 7) == 0) {
        if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 8) == 0) {
            if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 9) == 0) {
                return sub_1452dd630(a1->f0x9c_32, 10);
            }
        }
    }
    return 1;
}

int8_t sub_1404f58f0(struct s_1404f58f0_0 *a1, uint32_t a2)
{
    struct s_1404f58f0_32 *v1, *v7;
    uint32_t v2, v3, v9;
    struct s_1404f58f0_33 *v4, *v8;
    uint8_t v5, v10;
    uint64_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1404f58f0_32 *)a1->f0x10_64;
    v2 = v1->f0x350_32;
    if ((int16_t)v2 > -1) {
        if ((v1->f0x34f_8 & 0x20) == 0) {
            v3 = v1->f0x35c_32;
            if (((uint8_t)v3 & 0x20) == 0) {
                if (a1->f0x118_16 != 0) {
                    v4 = *(ptr_u *)a1->f0x110_64;
                    if (v4 != NULL) {
                        if (__builtin_expect(!!((*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
                            v5 = !((v2 >> 24) & 1);
                            if ((v5 & (uint8_t)((v3 >> 21) & 1)) == 0) goto L_b2;
                            goto L_b12;
                        }
                    }
                }
                if ((v2 >> 24) & 1) goto L_b2;
            L_b12:
                if ((v1->f0x362_8 & 0x20) == 0) {
                    if ((v1->f0x35b_8 & 0x10) == 0) {
                        return 1;
                    }
                }
            }
        }
    }
L_b2:
    v6 = sub_144e6ea40(a2);
    if (v6 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140066b50(sub_144e6e9f0(v6), 0x26f943e9) == 0) {
        return 0;
    }
    v7 = (struct s_1404f58f0_32 *)a1->f0x10_64;
    if ((int8_t)v7->f0x351_8 < 0) {
        return 0;
    }
    if ((v7->f0x34f_8 & 0x20) != 0 || a1->f0x118_16 == 0) {
        return 0;
    }
    v8 = *(ptr_u *)a1->f0x110_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x10_64 + 28) & 0xfffffffe;
    if (v9 == 2 && (int8_t)v7->f0x34a_8 <= -1 && (v7->f0x362_8 & 0x20) == 0) {
        v10 = 1;
        if ((v7->f0x35b_8 & 0x10) == 0) {
            return v10;
        }
    }
    return 0;
}

int32_t sub_1404f5a40(struct s_1404f5a40_0 *a1)
{
    uint64_t v1, v5, v6, v11;
    struct s_1404f5a40_32 *v2;
    struct s_1404f5a40_33 *v3;
    void *v4;
    struct s_1401d89d0_1 *v7;
    struct s_144333210_0 *v8;
    uint32_t v9, v13;
    struct s_1404f5a40_34 *v10;
    uint16_t v12;
    struct s_1404f5a40_35 *v14;
    struct s_1404f5a40_36 *v15;

    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1404f5a40_32 *)sub_145097680(v1 + 5136, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1404f5a40_33 *)sub_1450976f0(v2->f0x20_64, v2->f0x70_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x10_64;
    if (__builtin_expect(!!((*(uint8_t *)(v4 + 866) & 0x20) != 0), 1)) {
        sub_1406c11e0(v2);
        v5 = sub_1417b34a0(a1, 0, 0, 0);
        if ((uint8_t)sub_1407f5c70((uint32_t)v5) == 0) {
            return 0;
        }
        v6 = sub_144ef6280(a1->f0x9c_32);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 84) & 0x40) != 0 || (*(uint8_t *)(v6 + 224) & 0x40) != 0) {
                return 0;
            }
        }
        return 1;
    }
    if ((*(uint8_t *)(v4 + 859) & 0x10) == 0) {
        return 0;
    }
    v7 = (struct s_1401d89d0_1 *)v2->f0x0_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = NULL;
    } else {
        v8 = (struct s_144333210_0 *)sub_1401d89d0((void *)v2 + 128, v7);
    }
    if ((uint8_t)sub_144333210(v8) != 0) {
        return 0;
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_1404f5a40_34 *)sub_14520f7a0(v9);
    if (v10 == NULL) {
        return 0;
    }
    v11 = sub_144ef6280(v9);
    if (v11 != 0) {
        if ((*(uint8_t *)(v11 + 84) & 0x40) != 0 || (*(uint8_t *)(v11 + 224) & 0x40) != 0) {
            return 0;
        }
    }
    v13 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    v12 = v10->f0x14_32;
    if ((v12 >> 13) & 1) {
        return v13;
    }
    if (!((v12 >> 12) & 1)) {
        return 0;
    }
    v14 = (struct s_1404f5a40_35 *)sub_144da6540(v9);
    if (v14 == NULL) {
        return v13;
    }
    v15 = (struct s_1404f5a40_36 *)v14->f0x10c8_64;
    if (v15 == NULL) {
        return v13;
    }
    if (sub_144de7c70(v15->f0x14f0_32) == 0) {
        return v13;
    }
    return 0;
}

int32_t sub_1404f5bb0(struct s_1404f5bb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v30;
    struct s_1404f5bb0_33 *v2;
    struct s_1404f5bb0_34 *v3;
    uint64_t v4, v28, v29;
    struct s_1404f5bb0_35 *v5;
    struct s_1404f5bb0_36 *v6;
    uint8_t v7, v34, v40;
    struct s_1404f5bb0_38 *v8;
    struct s_1404f5bb0_37 *v9;
    struct s_14073f790_0 *v10, *v35;
    struct s_1404f5bb0_39 *v11;
    struct s_145224ba0_1 *v12;
    struct s_1404f5bb0_50 *v13;
    struct s_1404f5bb0_32 *v14;
    struct s_1404f5bb0_40 *v15;
    struct s_1404f5bb0_41 *v16;
    struct s_1404f5bb0_57 *v17;
    struct s_1404f5bb0_42 *v18;
    struct s_1404f5bb0_43 *v19;
    struct s_1404f5bb0_58 *v20;
    struct s_1404f5bb0_44 *v21;
    bool v22, v32;
    struct s_1404f5bb0_54 *v23;
    struct s_1404f5bb0_55 *v24;
    struct s_1404f5bb0_56 *v25;
    void *v26;
    struct s_1404f5bb0_45 *v27;
    struct s_1404f5bb0_46 *v31, *v33;
    struct s_1404f5bb0_47 *v36;
    struct s_1404f5bb0_51 *v37;
    struct s_1404f5bb0_48 *v38;
    struct s_1404f5bb0_49 *v39;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_1404f5bb0_33 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_1404f5bb0_34 *)v2->f0x10b8_64;
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x10_8 & 2) != 0), 0)) {
            return 0;
        }
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 83) & 8) != 0 || (*(uint8_t *)(v4 + 223) & 8) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1404f6190() != 0), 1)) {
        return 0;
    }
    v5 = (struct s_1404f5bb0_35 *)sub_144da10f0(v1);
    v6 = (struct s_1404f5bb0_36 *)sub_144da6540(v1);
    v7 = 1;
    if (v6 == NULL) {
        v8 = NULL;
    } else {
        v9 = (struct s_1404f5bb0_37 *)v6->f0x10c0_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1404f5bb0_38 *)v9->f0x10_64;
            if (v8 != NULL) {
                v10 = (struct s_14073f790_0 *)v8->f0x18_64;
                v11 = (struct s_1404f5bb0_39 *)sub_145069ef0(v10);
                if (v11 != NULL) {
                    if (v11->f0xd8_8 != 1) {
                        v7 = 0;
                    } else if (v8->f0x194_8 != 0) {
                        v7 = 0;
                    } else if ((uint8_t)sub_1456c66b0(v10) != 0) {
                        v7 = 0;
                    } else {
                        v12 = (struct s_145224ba0_1 *)sub_141549ce0(v10);
                        if (v12 == NULL) {
                            return 0;
                        }
                        if (sub_145324240(v12) != 0) {
                            v7 = 0;
                        } else {
                            v13 = (struct s_1404f5bb0_50 *)sub_1405e2f30(v12);
                            if (v13 == NULL) {
                                return 0;
                            }
                            if ((v13->f0x80_8 & 1) == 0) {
                                return 0;
                            }
                            v7 = 0;
                        }
                    }
                } else {
                    v7 = 0;
                }
            }
        }
    }
    v14 = (struct s_1404f5bb0_32 *)a1->f0x8_64;
    v15 = (struct s_1404f5bb0_40 *)sub_14504fd40(v14);
    if (v15 != NULL) {
        v16 = (struct s_1404f5bb0_41 *)v15->f0x70_64;
        if (__builtin_expect(!!(v16 != NULL && (v16->f0xa9_8 & 2) != 0), 0)) {
            v17 = (struct s_1404f5bb0_57 *)v16->f0x60_64;
            if (v17 == NULL) {
                return 0;
            }
            if ((v17->f0xd9_8 & 0x40) == 0) {
                return 0;
            }
        }
    }
    v18 = (struct s_1404f5bb0_42 *)sub_14504fd40(v14);
    if (v18 != NULL) {
        v19 = (struct s_1404f5bb0_43 *)v18->f0x78_64;
        if (__builtin_expect(!!(v19 != NULL && (v19->f0xa9_8 & 2) != 0), 0)) {
            v20 = (struct s_1404f5bb0_58 *)v19->f0x60_64;
            if (v20 == NULL) {
                return 0;
            }
            if ((v20->f0xd9_8 & 0x40) == 0) {
                return 0;
            }
        }
    }
    v21 = (struct s_1404f5bb0_44 *)sub_144dd7540(v14->f0x9c_32);
    v22 = v21 == NULL;
    if (__builtin_expect(!!(!v22 && (v21->f0x11_8 & 8) != 0), 0)) {
        v23 = (struct s_1404f5bb0_54 *)v21->f0x8e8_64;
        if (v23 != NULL) {
            v24 = (struct s_1404f5bb0_55 *)sub_144f03110(v23->f0x9c_32);
            if (v24 != NULL) {
                v25 = (struct s_1404f5bb0_56 *)v24->f0x28_64;
                if (v25 != NULL && v25->f0x274_8 == 1 && v25->f0x254_32 - 6 < 0xfffffffd) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1404f6090(v14) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fa7490() != 0), 0)) {
        sub_141b84cb0(v14);
    }
    v26 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 16))(v26, 1, 0)   != 0) {
        return 0;
    }
    if (!v22) {
        v27 = (struct s_1404f5bb0_45 *)v21->f0x898_64;
        if (((v27 == NULL) | ((v21->f0x10_8 & 0x20) == 0)) == 1) {
            v27 = (struct s_1404f5bb0_45 *)sub_145234b10(v21);
            if (v27 == NULL) goto L_1404f5d56;
        }
        if ((uint8_t)(v27->f0xfa_8 - 12) <= 2) {
            v28 = sub_144eb3750(v27->f0x9c_32);
            if (v28 == a1->f0x8_64) {
                return 0;
            }
        }
    }
L_1404f5d56:
    if (__builtin_expect(!!((uint8_t)sub_1404f60e0(a1, 0) != 0), 0)) {
        v29 = sub_1404f6050(*(uint32_u *)(a1->f0x8_64 + 156));
        return ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
    }
    if (v5 != NULL) {
        if (__builtin_expect(!!(sub_1452dd690(v5->f0x650_64) != 0), 0)) {
            v30 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)) + 4216) + 384);
            if ((uint8_t)sub_1450a0e90(v30) != 0) {
                return 0;
            }
        }
    }
    v31 = (struct s_1404f5bb0_46 *)sub_14014da20(a1, 1, 0, 1);
    if (v31 != NULL) {
        v32 = v31->f0x30_8 == 3;
        if (__builtin_expect(!!((v7 | v32) != 0), 1)) {
            v33 = v32 ? v31 : NULL;
            goto L_b58;
        }
    } else if (v7 != 0) {
        v34 = 1;
        goto L_b32;
    }
    v35 = (struct s_14073f790_0 *)v8->f0x18_64;
    v36 = (struct s_1404f5bb0_47 *)sub_145069ef0(v35);
    if (v36 != NULL && v36->f0xd8_8 == 1) {
        v37 = (struct s_1404f5bb0_51 *)sub_141549ce0(v35);
        if (v37 == NULL || v37->f0x30_8 != 3) {
            v34 = 1;
            goto L_b32;
        }
        v33 = (struct s_1404f5bb0_46 *)sub_141549ce0(v35);
    L_b58:
        if (v33 == NULL) {
            v34 = 1;
        } else if ((uint8_t)sub_140956e70(a1->f0x8_64, v33) != 0) {
            v34 = 0;
        } else if ((uint8_t)sub_1404f6790(a1->f0x8_64, v33) == 0) {
            v34 = 1;
        } else {
            v34 = 0;
        }
    } else {
        v34 = 1;
    }
L_b32:
    v38 = (struct s_1404f5bb0_48 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v38 == NULL) {
        v29 = sub_1404f6050(*(uint32_u *)(a1->f0x8_64 + 156));
        return ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
    }
    v39 = (struct s_1404f5bb0_49 *)v38->f0x10d0_64;
    if (v39 == NULL) {
        v29 = sub_1404f6050(*(uint32_u *)(a1->f0x8_64 + 156));
        return ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
    }
    v40 = (uint8_t)sub_1404f6140(v39->f0x8_64, v39->f0x18_32, 0);
    if (v40 == 0 || a1->f0x28_8 != 0) {
        if (__builtin_expect(!!((v34 & (v40 & a1->f0x29_8)) == 0), 1)) {
            v29 = sub_1404f6050(*(uint32_u *)(a1->f0x8_64 + 156));
            return ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
        }
    } else if (v34 == 0) {
        v29 = sub_1404f6050(*(uint32_u *)(a1->f0x8_64 + 156));
        return ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
    }
    if ((uint8_t)sub_1404f6530(a1, a2) != 0) {
        return 0;
    }
    v29 = sub_1404f6050(*(uint32_u *)(a1->f0x8_64 + 156));
    return ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
}

int8_t sub_1404f6050(uint32_t a1)
{
    struct s_1409cc8b0_0 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_1409cc8b0_0 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (uint8_t)sub_140551960(v1);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}

int32_t sub_1404f6090(struct s_1404f6090_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1404f6090_32 *v2;
    struct s_1404f6090_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_1404f6090_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1404f6090_33 *)v2->f0x3f0_64;
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x38_8 & 0x10) != 0), 0)) {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_1404f60e0(struct s_1404f60e0_0 *a1, uint8_t a2)
{
    struct s_1404f60e0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_1404f60e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v2 = sub_1404f6220(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
        v1 = (struct s_1404f60e0_32 *)a1->f0x8_64;
    }
    v3 = sub_144ef6280(v1->f0x9c_32);
    if (v3 != 0) {
        v4 = 1;
        if ((*(uint8_t *)(v3 + 52) & 0x20) != 0 || (*(uint8_t *)(v3 + 192) & 0x20) != 0) {
            return v4;
        }
    }
    return 0;
}

int32_t sub_1404f6140(struct s_140d2f070_0 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1, v2;

    v1 = a2 - 4;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        if ((uint32_t)a2 != 7) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if ((uint32_t)a2 < 4) {
                return v2;
            }
            if ((uint32_t)a2 != 6) {
                return 0;
            }
            return v2;
        }
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1454e85f0(a1, 0) == 0) {
        return 0;
    }
    return sub_140d2f070(a1);
}

int8_t sub_1404f6190(void)
{
    struct s_1404f6190_32 *v1;
    struct s_1404f6190_33 *v2;
    struct s_1404f6190_34 *v3;
    uint8_t v4;

    v1 = (struct s_1404f6190_32 *)sub_144e74840();
    if (__builtin_expect(!!((v1->f0x314_8 & 4) == 0 || v1->f0x25e_8 != 0 || v1->f0x258_32 == 3), 1)) {
        v2 = (struct s_1404f6190_33 *)sub_144e74850();
        if (__builtin_expect(!!((v2->f0x314_8 & 4) != 0 && v2->f0x25e_8 == 0), 0)) {
            if (__builtin_expect(!!(v2->f0x258_32 != 3), 0)) {
                return 1;
            }
        }
        v3 = (struct s_1404f6190_34 *)sub_1404f6210();
        if (__builtin_expect(!!((v3->f0x314_8 & 4) != 0), 0)) {
            v4 = ~v3->f0x25e_8 & (v3->f0x258_32 != 3);
        } else {
            v4 = 0;
        }
    } else {
        v4 = 1;
    }
    return v4;
}

void *sub_1404f6210(void)
{
    return *(ptr_u *)&g_1498c14c0;
}

int32_t sub_1404f6220(struct s_1450718c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v7, v8, v11, v13;
    struct s_1404f6220_32 *v2;
    uint8_t v3, v5;
    uint16_t v4, v6;
    uint64_t v9, v10, v12, v14;
    uint8_t local_188[40];
    uint8_t local_160[3];
    uint8_t local_15c[12];
    uint8_t local_150[8];
    uint8_t local_148[128];
    uint8_t local_c8[8];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_1404f6220_32 *)sub_1450718b0(a1, 1);
    if (v2 == NULL) {
        return v1;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_150, v2->f0x2b20_16, v2->f0x2b22_8);
    sub_1452dd6d0(*(uint64_u *)local_150, local_15c);
    sub_14501bd50(v2, local_150);
    sub_1452dd6d0(*(uint64_u *)local_150, local_160);
    v3 = *(uint8_t *)&local_15c[2];
    if (v3 == 0) {
        return v1;
    }
    v4 = *(uint16_u *)local_15c;
    if (v4 == 0) {
        return v1;
    }
    v5 = *(uint8_t *)&local_160[2];
    if (v5 == 0) {
        return v1;
    }
    v6 = *(uint16_u *)local_160;
    if (v6 == 0) {
        return v1;
    }
    *(uint64_u *)local_150 = 32;
    sub_1452466e0(v2, v4, v3, local_150);
    *(uint64_u *)local_c8 = 32;
    sub_1452466e0(v2, v6, v5, local_c8);
    v7 = *(uint32_u *)&local_150[4];
    if (v7 == 0) {
        return v1;
    }
    v8 = *(uint32_u *)&local_c8[4];
    *(ptr_u *)&local_15c[4] = (void *)local_188 + ((uint64_t)v7 << 2) + 64;
    v10 = (uint64_t)local_148;
    v9 = (uint64_t)v8 << 2;
    do {
        v11 = *(uint32_u *)v10;
        if ((uint8_t)sub_1452dd6c0(v11) != 0) {
            if ((uint8_t)sub_1452dd6a0(v2->f0x3844_32) == 0) goto continue_b15;
        }
        if (v8 == 0) goto continue_b15;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(local_188 + v12 + 200);
            if (__builtin_expect(!!((uint8_t)sub_1452dd6c0(v13) == 0), 0)) {
                if (v11 != v13) goto continue_b14;
            } else {
                v14 = sub_1452dd6a0(v2->f0x3844_32);
                if (v11 != v13 || (uint8_t)v14 == 0) goto continue_b14;
            }
            return 0;
        continue_b14:
            v12 = v12 + 4;
        } while (v9 != v12);
    continue_b15:
        v10 = v10 + 4;
    } while (v10 != *(uint64_u *)&local_15c[4]);
    return v1;
}

int8_t sub_1404f63b0(struct s_1404f63b0_0 *a1, uint8_t a2)
{
    struct s_1404f63b0_32 *v1;
    uint64_t v2, v5, v6, v8;
    uint32_t v3;
    struct s_1404f63b0_33 *v4;
    uint8_t v7;

    v1 = (struct s_1404f63b0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = sub_1404f6220(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v1 = (struct s_1404f63b0_32 *)a1->f0x8_64;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1404f63b0_33 *)sub_144da10f0(v3);
    v5 = sub_144ef6280(v3);
    v6 = sub_1404f60e0(a1, a2);
    v7 = 1;
    if ((uint8_t)v6 != 0 || (v5 != 0 && ((*(uint8_t *)(v5 + 47) & 1) != 0 || (*(uint8_t *)(v5 + 187) & 1) != 0))) {
        return v7;
    }
    if (v4 != NULL) {
        v8 = sub_144f3ea40(v4->f0x650_64, 132);
        return v8 != 0;
    }
    return 0;
}

int8_t sub_1404f6450(struct s_1404f6450_0 *a1)
{
    struct s_1404f6450_32 *v1;
    uint16_t v2;
    int32_t v3, v5, v7;
    uint64_t v4, v6, v8;
    uint32_t v9, v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1404f6450_32 *)sub_144da10f0(a1->f0x9c_32);
    v2 = v1->f0x3c0_64;
    if ((v2 >> 14) & 1) {
        v3 = v1->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 850) << 16 == 0x14e0000) {
                    return 1;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if ((int16_t)v2 < 0) {
        v5 = v1->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v6 << 2) + 850) << 16 == 0x14f0000) {
                    return 1;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    if (!((v2 >> 13) & 1)) {
        return 0;
    }
    v7 = v1->f0x3b8_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)((void *)v1 + (v8 << 2) + 848);
        if ((v9 & 0xffff0000) == 0x14d0000) {
            v10 = v9;
            break;
        }
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            v10 = 0xffffffff;
            break;
        }
    }
    return v10 != -1;
}

int32_t sub_1404f6530(struct s_1404f6530_0 *a1, uint32_t a2)
{
    struct s_1404f6530_32 *v1;
    uint32_t v2, v8, v9, v11, v13, v21, v24, v25, v26;
    struct s_1404f6530_33 *v3;
    struct s_1404f6530_34 *v4;
    uint64_t v5, v7, v10, v17, v19, v22;
    struct s_1404f6530_35 *v6;
    struct s_1404f6530_36 *v12;
    uint8_t v14, v27;
    struct s_1404f6530_37 *v15;
    int32_t v16, v20;
    void *v18;
    struct s_1404f6530_40 *v23;
    struct s_1404f6530_39 *v28;

    if ((a2 >> 11) & 1) {
        return 0;
    }
    v1 = (struct s_1404f6530_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1404f6530_33 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_1404f6530_34 *)v3->f0x1078_64;
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x1ac_32 + v4->f0x1a0_32 != v4->f0x1b4_32) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 0x40) != 0), 0)) {
        v5 = sub_1404c2d80(v2, 21);
        if (__builtin_expect(!!((uint32_t)v5 == 0), 1)) {
            return 0;
        }
        if ((uint32_t)sub_144dc06c0((uint32_t)v5) >= 5001) {
            return 0;
        }
    }
    if ((a2 >> 13) & 1) {
        v6 = (struct s_1404f6530_35 *)sub_144efb210(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = sub_140083270(v6->f0x18c_32);
        }
    } else {
        v7 = 0;
    }
    v8 = v4->f0x1d8_32;
    if (((uint8_t)a2 & 0x20) != 0) {
        if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
            v9 = v8;
            goto L_b17;
        }
        v10 = 452;
    } else {
        v10 = (uint8_t)v7 != 0 ? (uint64_t)452 : 400;
    }
    v11 = *(uint32_u *)((void *)v4 + v10);
    if (v8 == 0 && (int32_t)(v11 - v4->f0x1ac_32) <= 0) {
        return 0;
    }
    v9 = v11;
L_b17:
    if (v9 == 0) {
        return 0;
    }
    v12 = (struct s_1404f6530_36 *)sub_14501bb00(a1, 0, 0);
    v13 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v14 = 1;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v15 = (struct s_1404f6530_37 *)sub_144da10f0(v12->f0x9c_32);
        if (__builtin_expect(!!(v8 == 0), 0)) {
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = v15->f0x1a4_32;
                if (v16 < 1) {
                    v17 = 0;
                } else {
                    v18 = (void *)v15 + 424;
                    v19 = v16;
                    for (;;) {
                        v20 = *(uint32_u *)(v18 + 4);
                        if (((uint32_t)v20 & 0x7fffffff) == 0x6f175677) break;
                        if (v19 == 1) {
                            v17 = 0;
                            goto L_b41;
                        }
                        v18 = v18 + 16;
                        v19 = v19 - 1;
                    }
                    if (__builtin_expect(!!(v20 < 0), 1)) {
                        v17 = 0;
                    } else {
                        v21 = *(uint32_u *)(v18 + 8);
                        v22 = (uint64_t)v21 & 0x1ffff;
                        if (v22 != 0x1ffff) {
                            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                            if (v23 == NULL) {
                                v17 = 0;
                            } else {
                                v24 = v23->f0x30_32;
                                v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                                v17 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
                            }
                        } else {
                            v17 = 0;
                        }
                    }
                }
            L_b41:
                if (v17 != a1->f0x8_64) {
                    v14 = 0;
                }
            }
        }
        v26 = *(uint32_u *)(a1->f0x8_64 + 156);
        if ((uint8_t)sub_144f47530(v26) == 0) {
            v27 = 0;
        } else {
            v28 = (struct s_1404f6530_39 *)sub_1407f0910(*(uint64_u *)(sub_144da10f0(v26) + 1616));
            if (v28 == NULL) {
                v27 = 0;
            } else {
                v27 = sub_144f3a220(v28->f0x838_32) == (uint64_t)v12;
            }
        }
    } else {
        v27 = 0;
    }
    if (v27 == 0 && v14 != 0) {
        return v13;
    }
    if (a1->f0x24_8 != 0) {
        return v13;
    }
    return 0;
}

int32_t sub_1404f6790(struct s_1404f6790_0 *a1, struct s_1404f6790_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v3, v6, v11, v17, v20;
    uint32_t v2, v9, v13, v19, v22, v23;
    struct s_1404f6790_32 *v4;
    struct s_1404f6790_33 *v5;
    struct s_1404f6790_34 *v7;
    struct s_140447980_0 *v8;
    struct s_145546d60_0 *v10;
    struct s_1404f6790_35 *v12;
    struct s_1404f6790_36 *v14;
    uint32_t v15, v18;
    void *v16;
    struct s_1404f6790_37 *v21;

    if ((uint8_t)sub_1404f6a10(a2, a1, 0) == 0) {
        v1 = sub_140bc9570(a2->f0x9c_32);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rbx;
        }
        if ((uint8_t)sub_1404f6bd0(a1, a2) != 0) {
            return rbx;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 64) & 0x10) != 0 || (*(uint8_t *)(v3 + 204) & 0x10) != 0) {
            return rbx;
        }
    }
    v4 = (struct s_1404f6790_32 *)sub_144fab120(v2);
    if (v4 != NULL) {
        if ((uint8_t)sub_1439884f0(*(uint32_u *)v4->f0x1a0_64) != 0) {
            v5 = (struct s_1404f6790_33 *)sub_144da10f0(v2);
            if (v5 != NULL) {
                v6 = sub_144e92640((void *)v5 + 288, 207);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if ((uint32_t)v6 != -1) {
                    return rbx;
                }
                v7 = (struct s_1404f6790_34 *)sub_144f3ea40(v5->f0x650_64, 137);
                if (v7 != NULL && (v7->f0xd0_32 & 0x1fc0000) == 0x180000) {
                    return rbx;
                }
            }
        }
    }
    v8 = (struct s_140447980_0 *)sub_144fe0500(a1->f0x9c_32);
    if (v8 != NULL) {
        if ((uint8_t)sub_140447980(v8) != 0) {
            v9 = a2->f0x9c_32;
            v10 = (struct s_145546d60_0 *)sub_144da10f0(v9);
            if (v10 == NULL) {
                rbx = v9;
            } else if ((uint8_t)sub_145546d60(v10, 366) == 0) {
                rbx = v9;
            } else {
                v11 = sub_144ef6110(v9);
                if (v11 == 0) {
                    rbx = v9;
                } else {
                    v12 = (struct s_1404f6790_35 *)sub_144ef6100(v11);
                    rbx = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    if ((v12->f0x8_8 & 0x40) != 0) {
                        return rbx;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        rbx = 0;
        return rbx;
    }
    if ((uint8_t)sub_144f47340(a2) == 0) {
        rbx = 0;
        return rbx;
    }
    v13 = a2->f0x9c_32;
    if ((uint8_t)sub_144e71090(v13) != 0) {
        rbx = 0;
        return rbx;
    }
    v14 = (struct s_1404f6790_36 *)sub_144da10f0(v13);
    if (v14 == NULL) {
        rbx = 0;
        return rbx;
    }
    v15 = v14->f0x1a4_32;
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (v15 < 1) {
        return rbx;
    }
    v16 = (void *)v14 + 424;
    v17 = v15;
    for (;;) {
        v18 = *(uint32_u *)(v16 + 4);
        if (((uint32_t)v18 & 0x7fffffff) == 0x6f175677) break;
        if (v17 == 1) {
            return rbx;
        }
        v16 = v16 + 16;
        v17 = v17 - 1;
    }
    if (v18 < 0) {
        return rbx;
    }
    v19 = *(uint32_u *)(v16 + 8);
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 == 0x1ffff) {
        return rbx;
    }
    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
    if (v21 == NULL) {
        return rbx;
    }
    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
    if (((v22 >> 17) & 0x3ff) != v19 >> 22 || (v23 = v21->f0x30_32, (v22 & v23) != v23)) {
        return rbx;
    }
    if ((uint32_t)v20 * v21->f0x8_32 + v21->f0x0_64 != (uint64_t)a1) {
        return rbx;
    }
    rbx = 0;
    return rbx;
}

uint64_t sub_1404f6a10(struct s_1404f6a10_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v5, v8, v10, v12, v14, v17;
    struct s_1404f6a10_32 *v2;
    void *v3, *v13;
    int32_t v4, v7, v9, v11, v15;
    int64_t v6;
    uint32_t v16, v19, v20;
    struct s_1404f6a10_33 *v18;

    v1 = sub_1401e7170(a1, a2);
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1404f6a10_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (void *)v2 + 288;
        if (a3 == 0) {
            if ((int8_t)v2->f0x191_8 >= 0) {
                return 0;
            }
            v4 = v2->f0x188_32;
            if (v4 < 1) {
                return 0;
            }
            v5 = 0;
            while ((uint32_t)*(uint16_u *)(v3 + (v5 << 2) + 2) << 16 != 0xcf0000) {
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) {
                    return 0;
                }
            }
        } else if ((uint32_t)sub_144e92640(v3, 207) == -1) {
            return 0;
        }
        v6 = v2->f0x3c0_64;
        if (__builtin_expect(!!(((uint64_t)v6 >> 22) & 1), 0)) {
            v7 = v2->f0x3b8_32;
            if (v7 >= 1) {
                v8 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v2 + (v8 << 2) + 850) << 16 == 0x1560000) goto L_1404f6adb;
                    v8 = v8 + 1;
                } while ((uint64_t)v7 != v8);
            }
        }
        if (v6 > -1) {
            return 0;
        }
        v9 = v2->f0x3b8_32;
        if (v9 < 1) {
            return 0;
        }
        v10 = 0;
        while ((uint32_t)*(uint16_u *)((void *)v2 + (v10 << 2) + 850) << 16 != 0xbf0000) {
            v10 = v10 + 1;
            if ((uint32_t)v9 == v10) {
                return 0;
            }
        }
    L_1404f6adb:
        v11 = v2->f0x1a4_32;
        if (v11 < 1) {
            v12 = 0;
            return (v12 & 0xffffffffffffff00) | (uint8_t)(v12 == (uint64_t)a2);
        }
        v13 = (void *)v2 + 424;
        v14 = v11;
        for (;;) {
            v15 = *(uint32_u *)(v13 + 4);
            if (((uint32_t)v15 & 0x7fffffff) == 0xeaef7f9) break;
            if (v14 == 1) {
                v12 = 0;
                return (v12 & 0xffffffffffffff00) | (uint8_t)(v12 == (uint64_t)a2);
            }
            v13 = v13 + 16;
            v14 = v14 - 1;
        }
        if (__builtin_expect(!!(v15 >= 0), 0)) {
            v16 = *(uint32_u *)(v13 + 8);
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 != 0x1ffff) {
                v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                if (v18 != NULL) {
                    v19 = v18->f0x30_32;
                    v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    v12 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
                    return (v12 & 0xffffffffffffff00) | (uint8_t)(v12 == (uint64_t)a2);
                }
            }
        }
        v12 = 0;
        return (v12 & 0xffffffffffffff00) | (uint8_t)(v12 == (uint64_t)a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_1404f6bd0(struct s_1404f6bd0_0 *a1, struct s_1404f6bd0_1 *a2)
{
    struct s_1404f6bd0_32 *v1;
    struct s_1404f6bd0_33 *v2;
    struct s_14501bf10_0 *v3;

    if (__builtin_expect(!!((uint8_t)sub_1454387b0(a1->f0x9c_32) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 0;
    }
    v1 = (struct s_1404f6bd0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1404f6bd0_33 *)v1->f0x10a8_64;
    if (v2 != NULL && (int8_t)v2->f0xcb2_8 <= -1) {
        v3 = (struct s_14501bf10_0 *)sub_144dd7540(a2->f0x9c_32);
        if (v3 != NULL) {
            return sub_14501bf10(v3);
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e24350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/renderer/renderer_140be9720.h"
#include "americas/src/sub_story/game/audio/audio_140be9a70.h"
#include "americas/src/sub_story/game/physics/physics_140be9aa0.h"
#include "americas/src/sub_story/game/task/ai_140be9d60.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/task/ai_141e249a0.h"
#include "americas/src/sub_story/game/task/ai_1436b09e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1458d14b0.h"

int32_t class_1464b8470__vf50(uint64_t a1, void *a2)
{
    struct s_141e24350_33 *v1, *v30;
    uint32_t v2, v5, v6, v9, v10, v13, v18, v21, v22;
    struct s_141e24350_34 *v3;
    uint64_t v4, v14, v15, v19, v28, v40, v44;
    struct s_141e24350_44 *v7;
    void *v8, *v11, *v23, *v24;
    struct s_141e24350_47 *v12;
    struct s_141e24350_43 *v16;
    struct s_1453f7240_0 *v17;
    struct s_141e24350_35 *v20;
    struct s_141e24350_36 *v25;
    struct s_141e24350_37 *v26;
    struct s_140be9aa0_0 *v27;
    struct s_141e24350_38 *v29;
    uint128_t v31, v32, v33, v34, v35, v36, v38, v39, v42, v43;
    float v37;
    struct s_1452e2b10_0 *v41;
    uint8_t local_afc[20];
    uint8_t local_ae8[32];
    uint8_t local_ac8[264];
    uint8_t local_938[16];
    uint8_t local_928[2272];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = v1->f0x9c_32;
    v3 = (struct s_141e24350_34 *)sub_144eda700(v2);
    if (v3 == NULL) {
        return 77;
    }
    v4 = sub_144f47580(v2, 0, 0);
    v5 = v3->f0xfb0_32;
    v6 = v5 & 0x1ffff;
    if ((uint8_t)v4 != 0) {
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
                if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
                    v8 = NULL;
                } else {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v8 = NULL;
                    } else {
                        v11 = (void *)v7->f0x0_64;
                        if (v11 == NULL) {
                            v8 = NULL;
                        } else {
                            v8 = ((char *)(v11)) + v7->f0x8_32 * v6;
                            if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
                                v8 = NULL;
                            } else if ((uint8_t)sub_144db7b40(*(uint32_u *)(((char *)(v8)) + 156)) == 0) {
                                if ((uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v1) != 0) {
                                    *(uint64_u *)&local_938[6] = 0;
                                    *(uint64_u *)local_938 = 0;
                                    if ((uint8_t)sub_1451d1cf0(*(uint32_u *)(*(uint64_u *)a2 + 156), local_938) == 0) {
                                        return 1;
                                    }
                                    v12 = (struct s_141e24350_47 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)local_938);
                                    if (v12 == NULL || (v13 = v12->f0x78_32, ((uint8_t)((v13 & 0x20) >> 5) | ((v13 & 0x4000008) == 0)) != 0)) {
                                        return 1;
                                    }
                                    return 462;
                                }
                                v14 = sub_144f3aef0(*(uint32_u *)(*(uint64_u *)a2 + 156));
                                if (v14 != 0) {
                                    v15 = sub_1450e52e0(((void *)(v14 + 16)), 93);
                                    if ((uint32_t)v15 != 0) {
                                        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v15, 93)   < 3001) {
                                            return 1;
                                        }
                                        return 287;
                                    }
                                }
                                return 287;
                            }
                        }
                    }
                }
            }
        } else {
            v8 = NULL;
        }
        v16 = ((struct s_14060e130_33 *)(*(ptr_u *)&g_14a9ec5b0));
        *(ptr_u *)&local_938[8] = local_928;
        *(ptr_u *)local_ac8 = v8;
        *(uint64_u *)local_938 = 48;
        v17 = (struct s_1453f7240_0 *)v16->f0x8_64;
        *(ptr_u *)local_ae8 = local_ac8;
        *(ptr_u *)&local_ae8[8] = (void *)sub_1436b09e0;
        *(ptr_u *)&local_ae8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_ae8[24] = (void *)sub_140004380;
        sub_140846950(v17, v1, ((struct s_140003fc0_0 *)(local_938)), local_ae8);
        v18 = *(uint32_u *)&local_938[4];
        *(uint32_u *)&local_938[4] = 0;
        v19 = *(uint64_u *)&local_938[8];
        if ((uint64_t)local_928 != v19 && v19 != 0) {
            sub_144d9c130(v19);
        }
        if (v18 == 0) {
            return 182;
        }
    } else {
        if (v6 == 0x1ffff) {
            return 33;
        }
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            return 33;
        }
        v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v6 << 2));
        if (((v21 >> 17) & 0x3ff) != v5 >> 22) {
            return 33;
        }
        v22 = v20->f0x30_32;
        if ((v21 & v22) != v22) {
            return 33;
        }
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) {
            return 33;
        }
        v24 = ((char *)(v23)) + v20->f0x8_32 * v6;
        if (*(uint8_t *)(((char *)(v24)) + 48) != 3) {
            return 33;
        }
        if (sub_144fa1860(v2) == 0) {
            return 77;
        }
        v25 = (struct s_141e24350_36 *)sub_144da10f0(v2);
        if (v25 == NULL) {
            return 77;
        }
        v26 = (struct s_141e24350_37 *)sub_145203960(((void *)(v25->f0x650_64)), ((void *)(v25->f0x660_64)), 16, 0);
        if (v26 == NULL) {
            return 65;
        }
        if ((v26->f0xd0_32 & 0x1fc0000) != 0x40000) {
            return 318;
        }
        if ((uint8_t)sub_140632300(v26) == 0) {
            return 318;
        }
        v27 = (struct s_140be9aa0_0 *)sub_1450718b0(v1, 1);
        if (v27 == NULL) {
            return 19;
        }
        if ((uint8_t)sub_140be9a70(v27) != 0) {
            return 357;
        }
        sub_140be9d60(local_938, *(uint32_u *)(*(uint64_u *)a2 + 156), v24);
        v28 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_938)));
        if (v28 == 0) {
            return 600;
        }
        v29 = ((struct s_140be9720_38 *)(*(ptr_u *)v28));
        if (v29 == NULL || v29->f0x16c_8 != 1) {
            return 601;
        }
        v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v31 = *(uint128_t *)(((char *)(v24)) + 112);
        v32 = *(uint128_t *)(((char *)((void *)v30)) + 112);
        *(uint128_t *)&local_afc[4] = v_sub16x8(v31, v32);
        v33 = v_shuffle32x4(v_fsub32x4(v31, v32), *(uint128_u *)&local_afc[4], 0, 1, 2, 7);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v29->f0x64_f32;
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = (uint128_t)as_u32(v37 * v37);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 16;
        }
        if ((uint8_t)sub_140625240(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v30, v24) == 0) {
            return 602;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_afc = 0;
        }
        ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_ac8))->ctor(((struct s_1400016d0_33 *)(v24)));
        sub_141bbec10(((struct s_1406d2e80_0 *)(local_938)), ((void *)(*(uint64_u *)a2)), ((struct s_1400028d0_0 *)(local_ac8)), local_afc);
        *(ptr_u *)local_ac8 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_ac8[252] = 0;
        v40 = *(uint64_u *)&local_ac8[256];
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        *(uint32_u *)&local_ac8[248] = 0;
        *(uint64_u *)&local_ac8[256] = 0;
        v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_ac8[240]));
        if (v41 != NULL) {
            sub_1452e2b10(v41, *(uint16_u *)&local_ac8[232]);
        }
        sub_1406d5560(local_ac8, local_938);
        v42 = sub_141e249a0(local_ac8, 0, 0, 0, 0, 0x3d4ccccd);
        v43 = sub_141e249a0(local_ac8, 0, 1, 0, 0, 0x3f000000);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v44 = sub_1458d1580(v43, v42, 1, 1);
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
        if ((uint8_t)v44 == 0) {
            return 31;
        }
    }
    return 1;
}

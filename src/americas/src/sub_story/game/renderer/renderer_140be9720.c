#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140be9720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140be9a70.h"
#include "americas/src/sub_story/game/physics/physics_140be9aa0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/task/ai_140be9d60.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/renderer/renderer_144f476f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"

int32_t class_1464b8eb0__vf50(uint64_t a1, void *a2)
{
    struct s_140be9720_32 *v1, *v19;
    uint32_t v2, v7, v10, v11, v32;
    struct s_140be9720_33 *v3;
    struct s_140be9720_34 *v4;
    struct s_140be9720_35 *v5;
    struct s_140be9aa0_0 *v6;
    uint64_t v8, v13, v17, v29, v31;
    struct s_140be9720_36 *v9;
    void *v12, *v16;
    struct s_140be9720_37 *v14;
    struct s_1404f60e0_0 *v15;
    struct s_140be9720_38 *v18;
    uint128_t v20, v21, v22, v23, v24, v25, v27, v28;
    float v26;
    struct s_140be9720_39 *v30;
    struct s_144f476f0_0 *v33;
    uint8_t local_4c[20];

    if (*(uint8_t *)&g_14a4a010e != 1) {
        return 601;
    }
    v1 = *(ptr_u *)a2;
    v2 = v1->f0x9c_32;
    if (sub_144fa1860(v2) == 0) {
        return 77;
    }
    v3 = (struct s_140be9720_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 77;
    }
    v4 = (struct s_140be9720_34 *)sub_145203960(v3->f0x650_64, v3->f0x660_64, 16, 0);
    if (v4 == NULL) {
        return 65;
    }
    if ((uint8_t)sub_140632300(v4) == 0) {
        return 318;
    }
    v5 = (struct s_140be9720_35 *)sub_144eda700(v2);
    if (v5 == NULL) {
        return 77;
    }
    if ((uint8_t)sub_144f47580(v2, 0, 0) != 0) {
        return 122;
    }
    if ((v4->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 318;
    }
    if ((uint8_t)sub_140be9b90(v1) == 0) {
        v6 = (struct s_140be9aa0_0 *)sub_1450718b0(v1, 1);
        if (v6 == NULL) {
            return 19;
        }
        if ((uint8_t)sub_140be9a70(v6) != 0) {
            return 357;
        }
    }
    v7 = v5->f0xfb0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 != NULL) {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = (uint32_t)v8 * v9->f0x8_32;
                        v14 = (struct s_140be9720_37 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
                        if (v14 != NULL) {
                            v15 = (struct s_1404f60e0_0 *)v14->f0x10e8_64;
                            if (v15 != NULL) {
                                if ((uint8_t)sub_1404f60e0(v15, 0) != 0) {
                                    return 266;
                                }
                            }
                        }
                        v16 = v12 + v13;
                        if (*(uint8_t *)(v16 + 48) != 3) {
                            return 33;
                        }
                        sub_140be9d60(local_4c, *(uint32_u *)(*(uint64_u *)a2 + 156), v16);
                        v17 = sub_140c29e20(*(uint32_u *)local_4c);
                        if (v17 == 0) {
                            return 600;
                        }
                        v18 = *(ptr_u *)v17;
                        if (v18 == NULL) {
                            return 601;
                        }
                        if (v18->f0x16c_8 != 1) {
                            return 601;
                        }
                        v19 = *(ptr_u *)a2;
                        v20 = *(uint128_t *)(v16 + 112);
                        v21 = *(uint128_t *)((void *)v19 + 112);
                        *(uint128_t *)&local_4c[4] = v_sub16x8(v20, v21);
                        v22 = v_shuffle32x4(v_fsub32x4(v20, v21), *(uint128_u *)&local_4c[4], 0, 1, 2, 7);
                        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v18->f0x64_f32;
                        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v28 = (uint128_t)as_u32(v26 * v26);
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 16;
                        }
                        v29 = sub_144e72530(*(uint32_u *)(v16 + 156));
                        v30 = *(ptr_u *)&g_14a9ec5b0;
                        if ((uint8_t)v29 == 0) {
                            v31 = sub_140625240(v30->f0x8_64, v19, v16);
                            v32 = 602;
                            if ((uint8_t)v31 != 0) {
                                v32 = 1;
                            }
                            return v32;
                        }
                        if (v30->f0x18_64 == 0) {
                            return 182;
                        }
                        v31 = sub_1452e35e0(v16, v19, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                        v32 = 182;
                        if ((uint8_t)v31 != 0) {
                            v32 = 1;
                        }
                        return v32;
                    }
                }
            }
        }
    }
    v33 = (struct s_144f476f0_0 *)sub_144eda820(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v33 == NULL) {
        return 77;
    }
    v31 = sub_144f476f0(v33, 8);
    v32 = 603;
    if ((uint8_t)v31 != 0) {
        v32 = 1;
    }
    return v32;
}

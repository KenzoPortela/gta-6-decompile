#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14556fa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e130.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14634d350::vf6(struct s_140051d40_34 *a2, struct s_140955e40_1 *a3)
{
    uint128_t v1, v6, v7, v39;
    float v2, v3;
    struct s_14556fa90_32 *v4;
    uint8_t v5;
    struct s_14556fa90_33 *v8;
    uint32_t v9, v15, v16, v26, v28, v42, v43, v59;
    struct s_14556fa90_35 *v10;
    uint64_t v11, v12, v13, v14, v19, v20, v22, v23, v24, v25, v27, v30, v34, v36, v37, v41, v49, v51,
        v53, v54, v55, v56, v57, v58, v60;
    int64_t v17, v18, v21, v29, v31, v32, v35, v44, v45, v46, v47, v48, v50, v52;
    bool v33;
    void *v38, *v40, *v61;
    uint8_t local_40f8[64];
    uint8_t local_40b8[32];
    uint128_t local_4098;
    uint128_t local_4088;
    uint8_t local_4078[384];
    uint8_t local_3ef8[16000];

    __chkstk();
    v1 = sub_14025e130(a2);
    local_4098 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_4098, local_40b8);
    v2 = this->f0x90_f32;
    v3 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    if (v2 >= 0.0f) {
        if (a2->f0x30_8 == 3) {
            v4 = (struct s_14556fa90_32 *)sub_144dd7510(a2->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x30_8;
                v6 = (uint128_t)as_u32(f32_min_x86(v3 - v2, 0.5f));
                if ((uint8_t)sub_144dd12a0(v5, v4->f0x9c_32, local_4078) == 0) {
                    v7 = 0;
                } else {
                    v7 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_4078 << 4));
                }
                *(uint128_t *)local_40b8 = v_fmuladd32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_40b8);
            }
        }
    }
    this->f0x90_f32 = v3;
    v8 = ((struct s_140687010_33 *)(*(ptr_u *)&g_14a9ec940));
    v9 = (uint32_t)v8->f0x54_8 << 2;
    if (v8->f0x50_32 == v9) {
        return v9;
    }
    local_4088 = *(uint128_t *)local_40b8;
    v10 = (struct s_14556fa90_35 *)sub_144f8d270(((struct s_1400f70b0_0 *)(v8)), &local_4088, v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) <= 0.0f), 0, 32), v1, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), local_4078, 1024, 0);
    if ((int32_t)(uint64_t)v10 < 25) {
        a3->f0x4000_32 = 0;
        if ((int32_t)(uint64_t)v10 <= 0) {
            return (uint64_t)v10;
        }
    } else {
        *(ptr_u *)&local_40b8[16] = a2;
        *(ptr_u *)&local_40b8[24] = a3;
        *(uint64_u *)&local_40f8[48] = (uint64_t)(uint32_t)(uint64_t)v10 << 4;
        v11 = 12;
        for (;;) {
            v12 = v11 - 1;
            v13 = (uint64_t)local_40f8 + (v12 << 4);
            v14 = *(uint64_u *)(v13 + 128);
            v15 = *(uint32_u *)(v13 + 136);
            v16 = *(uint32_u *)(v13 + 140);
            if (v11 > 11) {
                v17 = v12;
            } else {
                v18 = v12;
                do {
                    v19 = v18 << 1;
                    v20 = v19 + 2;
                    v17 = v19 + 1;
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(local_40f8 + (v20 << 4) + 136), *(uint32_u *)(local_40f8 + (v17 << 4) + 136)) == 0) {
                        v17 = v20;
                    }
                    *(uint128_t *)(local_40f8 + (v18 << 4) + 128) = *(uint128_t *)(local_40f8 + (v17 << 4) + 128);
                    v18 = v17;
                } while (v18 < 11);
            }
            if (v17 == 11) {
                *(uint128_t *)&local_4078[176] = *(uint128_t *)&local_4078[368];
                v17 = 23;
            }
            if (v17 >= (int64_t)v11) {
                for (;;) {
                    v21 = (v17 - 1) >> 1;
                    v22 = (uint64_t)local_40f8 + (v21 << 4);
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v22 + 136), v15) == 0) break;
                    *(uint128_t *)(local_40f8 + (v17 << 4) + 128) = *(uint128_t *)(v22 + 128);
                    if (v21 < (int64_t)v11) goto continue_b17;
                    v17 = v21;
                }
            }
            v21 = v17;
        continue_b17:
            v23 = (uint64_t)local_40f8 + (v21 << 4);
            *(uint64_u *)(v23 + 128) = v14;
            *(uint32_u *)(v23 + 136) = v15;
            *(uint32_u *)(v23 + 140) = v16;
            if (v11 > 1) {
                v11 = v12;
            } else {
                break;
            }
        }
        v24 = *(uint64_u *)&local_40f8[48];
        *(ptr_u *)&local_40f8[48] = local_3ef8;
        *(ptr_u *)&local_40f8[56] = ((char *)((void *)local_40f8)) + v24 + 128;
        v25 = (uint64_t)local_3ef8;
        do {
            v26 = *(uint32_u *)(v25 + 8);
            if ((uint8_t)sub_144d9e3f0(v26, *(uint32_u *)&local_4078[8]) == 0) goto continue_b30;
            v27 = *(uint64_u *)v25;
            v28 = *(uint32_u *)(v25 + 12);
            *(uint128_u *)v25 = *(uint128_t *)local_4078;
            v29 = 0;
            do {
                v30 = v29 << 1;
                v31 = v30 + 2;
                v32 = v30 + 1;
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(local_40f8 + (v31 << 4) + 136), *(uint32_u *)(local_40f8 + (v32 << 4) + 136)) == 0) {
                    v32 = v31;
                }
                *(uint128_t *)(local_40f8 + (v29 << 4) + 128) = *(uint128_t *)(local_40f8 + (v32 << 4) + 128);
                v33 = v32 == 11;
                v29 = v32;
            } while (v29 < 11);
            if (v33) {
                *(uint128_t *)&local_4078[176] = *(uint128_t *)&local_4078[368];
                v32 = 23;
            }
            for (;;) {
                v34 = v32 - 1;
                v35 = v34 >> 1;
                v36 = (uint64_t)local_40f8 + (v35 << 4);
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v36 + 136), v26) == 0) break;
                *(uint128_t *)(local_40f8 + (v32 << 4) + 128) = *(uint128_t *)(v36 + 128);
                if (v34 <= 1) {
                    v32 = 0;
                    break;
                }
                v32 = v35;
            }
            v37 = (uint64_t)local_40f8 + (v32 << 4);
            *(uint64_u *)(v37 + 128) = v27;
            *(uint32_u *)(v37 + 136) = v26;
            *(uint32_u *)(v37 + 140) = v28;
        continue_b30:
            v25 = v25 + 16;
        } while (v25 < *(uint64_u *)&local_40f8[56]);
        do {
            v38 = *(ptr_u *)&local_40f8[48];
            v39 = *(uint128_t *)local_4078;
            v40 = ((char *)(v38)) - 16;
            v41 = *(uint64_u *)v40;
            v42 = *(uint32_u *)(((char *)(v38)) - 8);
            v43 = *(uint32_u *)(((char *)(v38)) - 4);
            *(ptr_u *)&local_40f8[48] = v40;
            *(uint64_u *)&local_40f8[56] = v41;
            *(uint128_u *)v40 = v39;
            v44 = (uint64_t)v40 - (uint64_t)local_4078;
            v45 = (v44 >> 4) - 1;
            v46 = v45 >> 1;
            if (v46 < 1) {
                v47 = 0;
            } else {
                v48 = 0;
                do {
                    v49 = v48 << 1;
                    v50 = v49 + 2;
                    v47 = v49 + 1;
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(local_40f8 + (v50 << 4) + 136), *(uint32_u *)(local_40f8 + (v47 << 4) + 136)) == 0) {
                        v47 = v50;
                    }
                    *(uint128_t *)(local_40f8 + (v48 << 4) + 128) = *(uint128_t *)(local_40f8 + (v47 << 4) + 128);
                    v48 = v47;
                } while (v48 < v46);
            }
            if (((uint8_t)v44 & 0x10) == 0 && v47 == v46) {
                *(uint128_t *)(local_40f8 + (v46 << 4) + 128) = *(uint128_t *)(local_40f8 + (v45 << 4) + 128);
                v47 = v45;
            }
            if (v47 < 1) goto continue_b50;
            for (;;) {
                v51 = v47 - 1;
                v52 = v51 >> 1;
                v53 = (uint64_t)local_40f8 + (v52 << 4);
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v53 + 136), v42) == 0) break;
                *(uint128_t *)(local_40f8 + (v47 << 4) + 128) = *(uint128_t *)(v53 + 128);
                if (v51 <= 1) {
                    v47 = 0;
                    break;
                }
                v47 = v52;
            }
        continue_b50:
            v54 = (uint64_t)local_40f8 + (v47 << 4);
            *(uint64_u *)(v54 + 128) = *(uint64_u *)&local_40f8[56];
            *(uint32_u *)(v54 + 136) = v42;
            *(uint32_u *)(v54 + 140) = v43;
        } while (v44 > 16);
        a3 = ((struct s_140955e40_1 *)(*(ptr_u *)&local_40b8[24]));
        a2 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_40b8[16]));
        a3->f0x4000_32 = 0;
        v10 = (struct s_14556fa90_35 *)24;
    }
    v55 = (uint64_t)&local_4078[8];
    v56 = 0;
    v57 = (uint32_t)(uint64_t)v10;
    do {
        v10 = (struct s_14556fa90_35 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v55 - 8) - 1780));
        if ((void *)v10 == a2) goto continue_b57;
        v58 = sub_14511c4e0(v10->f0x9c_32);
        if ((uint8_t)v58 == 0) {
            v10 = (struct s_14556fa90_35 *)v58;
        } else {
            v59 = v56 + 1;
            v60 = (int64_t)(int32_t)v56 << 4;
            a3->f0x4000_32 = v59;
            v61 = ((char *)((void *)a3)) + v60;
            *(ptr_u *)v61 = v10;
            *(uint32_u *)(((char *)(v61)) + 8) = *(uint32_u *)v55;
            v56 = v59;
            v10 = (struct s_14556fa90_35 *)v60;
        }
    continue_b57:
        v55 = v55 + 16;
        v57 = v57 - 1;
    } while (v57 != 0);
    return (uint64_t)v10;
}

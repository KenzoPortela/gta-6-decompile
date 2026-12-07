#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b870a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/animation/animation_142b7d690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

void sub_142b870a0(struct s_142b870a0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v9, v10, v13, v14, v16, v19, v20, v23, v27, v30, v33, v34, v37, v40, v41;
    struct s_142b870a0_32 *v2;
    struct s_142b870a0_33 *v3;
    struct s_1400f0100_0 *v4;
    struct s_142b870a0_36 *v5;
    void *v7, *v12, *v18, *v22, *v32, *v39;
    uint64_t v8, v11, v15, v17, v21, v24, v25, v28, v31, v35, v36, v38, v42;
    struct s_142b870a0_34 *v26;
    float v29;
    uint64_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[24];
    uint8_t local_2d8[32];
    uint8_t local_2b8[48];
    uint8_t local_288[16];
    uint64_t local_278;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b870a0_32 *)a6;
    v3 = (struct s_142b870a0_33 *)a5;
    local_300 = a4;
    v4 = (struct s_1400f0100_0 *)sub_144db7b80(v1);
    sub_140edeae0(local_2d8, a1);
    local_308 = (uint64_t)a3;
    if (v4 == NULL) {
        v5 = (struct s_142b870a0_36 *)sub_140389ab0(a1);
        v6 = v5->f0x1c_32;
        if (v6 == 0) {
            return;
        }
        v7 = (void *)v5->f0x20_64;
        v8 = (uint64_t)v6 * 152;
        do {
            if (*(uint32_u *)(v5->f0x30_64 + (uint64_t)*(uint32_u *)(v7 + 12) * 24) != a2) goto continue_b47;
            v9 = *(uint32_u *)sub_1406d6370(*(uint64_u *)a3, v5, v7);
            sub_140252ef0(local_2d8, local_288, v9);
            if (*(uint64_u *)&local_288[8] == 0 || local_278 == 0) goto continue_b47;
            sub_1409d7840(local_300, local_288);
            v10 = v3->f0x4_32;
            if (v10 != v3->f0x0_32) {
                v11 = v10;
                v12 = (void *)v3->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                v14 = v3->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, v3->f0x8_64, (uint64_t)v14 << 2);
                }
                v15 = v3->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                v3->f0x8_64 = (uint64_t)v12;
                v3->f0x0_32 = v13;
                v11 = v3->f0x4_32;
                a3 = (void *)local_308;
            }
            v3->f0x4_32 = v11 + 1;
            *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = 0;
            v16 = v2->f0x4_32;
            if (v16 != v2->f0x0_32) {
                v17 = v16;
                v18 = (void *)v2->f0x8_64;
            } else {
                v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
                v20 = v2->f0x4_32;
                if (v20 != 0) {
                    memcpy(v18, v2->f0x8_64, (uint64_t)v20 << 2);
                }
                v21 = v2->f0x8_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                v2->f0x8_64 = (uint64_t)v18;
                v2->f0x0_32 = v19;
                v17 = v2->f0x4_32;
                a3 = (void *)local_308;
            }
            v2->f0x4_32 = v17 + 1;
            *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = 0;
        continue_b47:
            v7 = v7 + 152;
            v8 = v8 - 152;
        } while (v8 != 0);
    } else {
        *(ptr_u *)&local_288[8] = &local_278;
        *(uint64_u *)local_288 = 64;
        sub_1400f0100(v4, a2, local_288);
        *(uint128_t *)local_2b8 = 0;
        *(uint32_u *)&local_2b8[16] = 0;
        *(uint128_u *)&local_2b8[24] = 0;
        *(uint64_u *)&local_2b8[40] = 0;
        sub_140178040(local_2b8, &g_14a020cb0, a1, 0);
        v22 = *(ptr_u *)&local_288[8];
        v23 = *(uint32_u *)&local_288[4];
        if (v23 != 0) {
            v24 = (uint64_t)v23 << 3;
            v25 = 0;
            do {
                v26 = *(ptr_u *)(v22 + v25);
                *(ptr_u *)&local_2b8[40] = v26;
                v27 = *(uint32_u *)sub_140252dd0(a3, local_2b8);
                sub_140252ef0(local_2d8, local_2f8, v27);
                if (*(uint64_u *)&local_2f8[8] == 0 || *(uint64_u *)&local_2f8[16] == 0) goto continue_b22;
                sub_1409d7840(local_300, local_2f8);
                v28 = v26->f0x8_64;
                if (v28 == 0) {
                    v28 = *(uint64_u *)(v26->f0x0_64 + 16) + 8;
                }
                v29 = v26->f0x10_f32 / *(float_u *)v28;
                v30 = v3->f0x4_32;
                if (v30 != v3->f0x0_32) {
                    v31 = v30;
                    v32 = (void *)v3->f0x8_64;
                } else {
                    v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                    v34 = v3->f0x4_32;
                    if (v34 != 0) {
                        memcpy(v32, v3->f0x8_64, (uint64_t)v34 << 2);
                    }
                    v35 = v3->f0x8_64;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    v3->f0x8_64 = (uint64_t)v32;
                    v3->f0x0_32 = v33;
                    v31 = v3->f0x4_32;
                }
                v3->f0x4_32 = v31 + 1;
                *(uint32_u *)(v32 + ((uint64_t)(uint32_t)v31 << 2)) = ~(uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32);
                v36 = sub_142b7d690(v26->f0x14_32);
                v37 = v2->f0x4_32;
                if (v37 != v2->f0x0_32) {
                    v38 = v37;
                    v39 = (void *)v2->f0x8_64;
                } else {
                    v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                    v39 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                    v41 = v2->f0x4_32;
                    if (v41 != 0) {
                        memcpy(v39, v2->f0x8_64, (uint64_t)v41 << 2);
                    }
                    v42 = v2->f0x8_64;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                    v2->f0x8_64 = (uint64_t)v39;
                    v2->f0x0_32 = v40;
                    v38 = v2->f0x4_32;
                }
                v2->f0x4_32 = v38 + 1;
                *(uint32_u *)(v39 + ((uint64_t)(uint32_t)v38 << 2)) = v36;
                a3 = (void *)local_308;
            continue_b22:
                v25 = v25 + 8;
            } while (v24 != v25);
            v22 = *(ptr_u *)&local_288[8];
        }
        *(uint32_u *)&local_288[4] = 0;
        if ((void *)&local_278 != v22 && v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    return;
}

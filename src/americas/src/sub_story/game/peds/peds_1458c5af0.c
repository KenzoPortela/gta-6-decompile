#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c5af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf260.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/renderer/renderer_1429685c0.h"
#include "americas/src/sub_story/game/peds/peds_14399acd0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"

void sub_1458c5af0(struct s_1458c5af0_0 *a1, int32_t a2)
{
    struct s_1458c5af0_32 *v1, *v15;
    struct s_1429685c0_1 *v2;
    uint32_t v3, v5, v6, v8, v11, v12, v19, v28, v31, v32, v33, v36, v37;
    struct s_1458c5af0_33 *v4;
    struct s_1458c5af0_34 *v7;
    struct s_1458c5af0_35 *v9;
    struct s_1458c5af0_37 *v10;
    struct s_1458c5f00_0 *v13;
    struct s_140add900_0 *v14;
    struct s_1458c5af0_36 *v16, *v29, *v38;
    struct s_1458c5af0_38 *v17;
    void *v18, *v24, *v27, *v40;
    struct s_1458c5af0_39 *v20;
    struct s_14399acd0_0 *v21;
    struct s_1458c5af0_40 *v22;
    uint16_t v23;
    uint64_t v25, v26, v34;
    struct s_1458c5af0_41 *v30;
    struct s_1458c5af0_42 *v35;
    uint8_t v39;
    uint8_t local_1088[4104];
    uint8_t local_80[48];
    uint8_t local_50[12];

    v1 = (struct s_1458c5af0_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x58_32;
        if (v3 == 0x1ffff) {
            v2 = NULL;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v2 = NULL;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v2 = NULL;
            } else {
                v2 = (struct s_1429685c0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
    }
    v7 = (struct s_1458c5af0_34 *)a1->f0xb0_64;
    if (v7 != NULL) {
        v8 = v7->f0x58_32;
        if (v8 == 0x1ffff) {
            v9 = NULL;
        } else {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_1458c5af0_35 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
    } else {
        v9 = NULL;
    }
    v13 = (struct s_1458c5f00_0 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v13 != NULL) {
        sub_1458c5f00(v13);
    }
    if (v9 != NULL) {
        if (v2 == NULL) {
            if (a1->f0x98_64 != 0) {
                v14 = (struct s_140add900_0 *)sub_144dd30d0(v9->f0x9c_32);
                if (v14 != NULL) {
                    sub_140add900(v14, &g_14a9fbfa0);
                }
            }
        } else {
            sub_140afbca0(v9->f0x9c_32, v2);
        }
    }
    v15 = (struct s_1458c5af0_32 *)a1->f0xa8_64;
    v16 = (struct s_1458c5af0_36 *)sub_141bdf260(v15->f0x58_32, v15->f0x88_32);
    if (v16 != NULL) {
        v17 = (struct s_1458c5af0_38 *)sub_144eb3780(v16->f0x9c_32);
        v18 = (void *)v17 + 64;
        v19 = 0;
        for (;;) {
            if (v19 >= (uint32_t)sub_144db6280(v17->f0x8_64)) break;
            v20 = (struct s_1458c5af0_39 *)sub_144db6390(v18, v19);
            if ((void *)v20 == v9 || v20 == NULL || (void *)v20 == v2) goto continue_b28;
            v21 = (struct s_14399acd0_0 *)sub_144dd30d0(v20->f0x9c_32);
            if (v21 != NULL) {
                sub_14399acd0(v21, v2);
            }
        continue_b28:
            v19 = v19 + 1;
        }
        v22 = (struct s_1458c5af0_40 *)a1->f0x98_64;
        v23 = v22->f0x40_16;
        if (v23 != 0) {
            v24 = (void *)v22->f0x38_64;
            v25 = (uint64_t)((uint32_t)v23 << 4) * 9;
            v26 = 0;
            do {
                v27 = v24 + v26;
                v28 = *(uint32_u *)(v27 + 88);
                if (v28 == 0x1ffff) {
                    v29 = NULL;
                } else {
                    v30 = *(ptr_u *)&g_14abb6918;
                    v31 = v28 & 0x1ffff;
                    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                    if ((~v32 & v30->f0x30_32) != 0) {
                        v29 = NULL;
                    } else if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                        v29 = NULL;
                    } else {
                        v29 = (struct s_1458c5af0_36 *)(v31 * v30->f0x8_32 + v30->f0x0_64);
                    }
                }
                v33 = *(uint32_u *)(v27 + 136);
                if (v33 == 0x1ffff) {
                    v34 = 0;
                } else {
                    v35 = *(ptr_u *)&g_14abbe8c8;
                    v36 = v33 & 0x1ffff;
                    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                    if ((~v37 & v35->f0x30_32) != 0) {
                        v34 = 0;
                    } else if ((v37 & 0x7fe0000) != (v33 & 0xfffe0000)) {
                        v34 = 0;
                    } else {
                        v34 = v36 * v35->f0x8_32 + v35->f0x0_64;
                    }
                }
                if ((void *)v9 == v29 || (void *)v2 == v29 || v29 == NULL || v34 != (uint64_t)v16) goto continue_b50;
                v38 = (struct s_1458c5af0_36 *)sub_144dd30d0(v29->f0x9c_32);
                if (v38 != NULL) {
                    sub_14399acd0(v38, v2);
                }
            continue_b50:
                v26 = v26 + 144;
            } while (v25 != v26);
        }
    }
    v39 = a1->f0xd8_8;
    a1->f0xd8_8 = v39 | 0x40;
    if (v39 < 0) {
        __chkstk();
        sub_144e52aa0(local_80, 0xf0a244ef, local_1088, 4096);
        v40 = *(ptr_u *)&g_14ab73228;
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 0;
        if ((uint8_t)sub_1458a4db0(v40 + 304, (void *)a1 + 184, local_50) == 0) {
            sub_14452f9d0(*(uint64_u *)&g_14ab73228 + 304, a1->f0xb8_32);
        }
        a1->f0xd8_8 = a1->f0xd8_8 & 0x7f;
        sub_144e529a0(local_80);
    }
    return;
}

void sub_1458c5f00(struct s_1458c5f00_0 *a1)
{
    struct s_1451dc190_0 *v1;
    struct s_1458c5f00_32 *v2;
    uint128_t v3;
    struct s_141bdf310_0 *v4;

    v1 = (struct s_1451dc190_0 *)a1->f0x18_64;
    v2 = (struct s_1458c5f00_32 *)sub_1451dc190(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ddb170(v2->f0x198_16) == 0), 1)) {
            v3 = sub_1458c5f90(a1->f0x38_32, a1->f0x3c_32);
            sub_140ad8db0(sub_1451dc190(v1), 3, v3);
            v4 = (struct s_141bdf310_0 *)((void * (*)(FD_ANYARGS))sub_1451dc190)(a1->f0x18_64, 3);
            ((int32_t (*)(FD_ANYARGS))sub_141bdf310)(v4, 3); return;
        }
    }
    return;
}

float sub_1458c5f90(float a1, float a2)
{
    return a2 + a1;
}

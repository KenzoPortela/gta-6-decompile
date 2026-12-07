#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/script/script_140881fe0.h"
#include "americas/src/sub_story/game/task/ai_140882010.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/peds/peds_140f595d0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d910.h"
#include "americas/src/sub_story/game/task/ai_141f6caa0.h"
#include "americas/src/sub_story/game/audio/audio_142dcabc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

void sub_140881a70(struct s_140881aa0_0 *a1)
{
    sub_140881e40(a1);
    sub_140881aa0(a1);
    sub_140881c30(a1); return;
}

void sub_140881aa0(struct s_140881aa0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x18_8;
    v2 = sub_140881af0(a1);
    if (__builtin_expect(!!((v1 & 8) != 0), 1)) {
        if ((uint8_t)v2 == 0) {
            sub_141d0d910(a1); return;
        }
    } else if ((uint8_t)v2 != 0) {
        sub_142dcabc0(a1); return;
    }
    return;
}

int32_t sub_140881af0(struct s_140881af0_0 *a1)
{
    void *v1, *v4;
    struct s_140881af0_32 *v2;
    bool v3;
    uint32_t v5, v10, v12, v13;
    uint64_t v6, v7, v15;
    struct s_140881af0_33 *v8;
    struct s_1402eb370_0 *v9;
    struct s_140881af0_34 *v11;
    struct s_144ef62d0_0 *v14;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = *(ptr_u *)&g_14a9e88d0;
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 140) != 1), 1)) {
        return 0;
    }
    if ((a1->f0x18_8 & 0x30) == 0) {
        return 0;
    }
    v2 = (struct s_140881af0_32 *)a1->f0x40_64;
    v3 = v2 == NULL;
    if (v3 || *(uint8_t *)(v1 + 141) == 0) {
        if (v3) {
            return 0;
        }
    } else if (v2->f0x28_32 == 0) {
        return 0;
    }
    if (v2->f0x7e0_8 != 0) {
        return 0;
    }
    v4 = (void *)v2->f0x7d8_64;
    v5 = v2->f0x7d0_32;
    v6 = a1->f0x8_64;
    if ((uint8_t)sub_140674cd0(v5, v4, 0) == 0 && v2->f0x34_32 == 0) {
        return 0;
    }
    v7 = v6 & 0xfffffffffffffff0;
    v8 = (struct s_140881af0_33 *)sub_1418b15e0(v5, v4, 0);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = v8->f0x100_32;
        if (v10 == 0x1ffff) {
            v9 = NULL;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_1402eb370_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
    }
    v14 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(v7 + 156));
    if (v14 == NULL) {
        v15 = v5;
    } else if ((uint8_t)sub_144ef62d0(v14, 0) == 0) {
        v15 = v5;
    } else {
        local_48 = *(uint128_t *)(v7 + 112);
        sub_144dc3790(&local_48, local_38);
        if ((uint8_t)sub_141f6caa0(local_38, v9, 0) != 0) {
            return 0;
        }
        v15 = 0;
    }
    return (v15 & 0xffffffffffffff00) | 1;
}

void sub_140881c30(struct s_140881c30_0 *a1)
{
    struct s_140881c30_32 *v1;
    int32_t v2, v5, v8, v10, v11, v13, v15, v18, v21, v23, v24, v26;
    int32_t v3, v16;
    int64_t v4, v14, v17, v27;
    void *v6, *v19;
    uint64_t v7, v12, v20, v25;
    struct s_140881c30_33 *v9;
    struct s_140881c30_34 *v22;

    v1 = (struct s_140881c30_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_140881dc0((void *)a1 + 120); return;
    }
    v2 = a1->f0x5c_32;
    v3 = v2 - 1;
    if (v3 > -1) {
        v4 = (uint64_t)(uint32_t)v3 + 1;
        v5 = v2;
        for (;;) {
            v6 = (void *)a1->f0x60_64;
            v7 = (uint64_t)v6 + (v4 << 2) - 4;
            v8 = *(uint32_u *)v7;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0) {
                    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v12 = v9->f0x0_64;
                        if (v12 != 0) {
                            if ((uint8_t)sub_140674cd0(v1->f0x7d0_32, v1->f0x7d8_64, v12 + v10 * v9->f0x8_32) != 0) goto L_b10;
                        }
                    }
                }
            }
            if ((uint32_t)v4 != v5) {
                *(uint32_u *)v7 = *(uint32_u *)(v6 + ((uint64_t)(v5 - 1) << 2));
                v5 = a1->f0x5c_32;
            }
            v13 = v5 - 1;
            a1->f0x5c_32 = v13;
            v5 = v13;
        L_b10:
            v14 = v4 - 1;
            if (v4 < 2) break;
            v4 = v14;
        }
    }
    v15 = a1->f0x6c_32;
    v16 = v15 - 1;
    if (v16 <= -1) {
        sub_140881dc0((void *)a1 + 120); return;
    }
    v17 = (uint64_t)(uint32_t)v16 + 1;
    v18 = v15;
    for (;;) {
        v19 = (void *)a1->f0x70_64;
        v20 = (uint64_t)v19 + (v17 << 2) - 4;
        v21 = *(uint32_u *)v20;
        if (v21 != 0x1ffff) {
            v22 = *(ptr_u *)&g_14abb6918;
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) == 0) {
                if ((v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                    v25 = v22->f0x0_64;
                    if (v25 != 0) {
                        if ((uint8_t)sub_140f595d0(v1->f0x34_32, v1->f0x38_64, v25 + v23 * v22->f0x8_32) != 0) goto L_b18;
                    }
                }
            }
        }
        if ((uint32_t)v17 != v18) {
            *(uint32_u *)v20 = *(uint32_u *)(v19 + ((uint64_t)(v18 - 1) << 2));
            v18 = a1->f0x6c_32;
        }
        v26 = v18 - 1;
        a1->f0x6c_32 = v26;
        v18 = v26;
    L_b18:
        v27 = v17 - 1;
        if (v17 < 2) break;
        v17 = v27;
    }
    sub_140881dc0((void *)a1 + 120); return;
}

void sub_140881dc0(struct s_140881dc0_0 *a1)
{
    uint32_t v1, v4, v7, v9, v10;
    int32_t v2;
    int64_t v3, v11;
    void *v5;
    uint64_t v6;
    struct s_140881dc0_32 *v8;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v5 + (v3 << 2) - 4;
        v7 = *(uint32_u *)v6;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) goto L_b7;
        }
        if ((uint32_t)v3 != v4) {
            *(uint32_u *)v6 = *(uint32_u *)(v5 + ((uint64_t)(v4 - 1) << 2));
            v4 = a1->f0x4_32;
        }
        v10 = v4 - 1;
        a1->f0x4_32 = v10;
        v4 = v10;
    L_b7:
        v11 = v3 - 1;
        if (v3 < 2) break;
        v3 = v11;
    }
    return;
}

void sub_140881e40(struct s_140881e40_0 *a1)
{
    struct s_140881e40_32 *v1;
    struct s_140881e40_33 *v2, *v4, *v5;
    uint8_t v3, v14;
    struct s_140881e40_35 *v6;
    uint32_t v7, v8, v9, v13, v17, v20, v25;
    uint64_t v10, v11, v12, v16, v21, v22, v23, v26;
    void *v15, *v18, *v24;
    struct s_140881e40_34 *v19;

    v1 = (struct s_140881e40_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140881e40_33 *)sub_140882010(v1, 0);
        v3 = a1->f0x18_32;
        if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
            v4 = (struct s_140881e40_33 *)sub_140b0a390(v1, 0);
            v2 = v4 != NULL ? v4 : v2;
        }
        if ((v3 & 0x20) != 0) {
            v5 = (struct s_140881e40_33 *)sub_1418b15e0(v1->f0x7d0_32, v1->f0x7d8_64, 0);
            v2 = v5 != NULL ? v5 : v2;
        }
        if (v2 != NULL) {
            v6 = (struct s_140881e40_35 *)a1->f0x48_64;
            if (v6 != NULL) {
                v7 = v2->f0xc0_32;
                if (v7 != 0) {
                    v8 = v6->f0x0_32;
                    if (v8 != 0) {
                        v9 = v8 - 1;
                        v10 = v6->f0x8_64;
                        v11 = v9 & v7;
                        v12 = v11 * 196;
                        v13 = *(uint32_u *)(v10 + v12);
                        v14 = v13 != 0;
                        if (__builtin_expect(!!(v13 != 0 && v13 != v7), 0)) {
                            v15 = (void *)(v10 + 196);
                            for (;;) {
                                v11 = ((uint32_t)((v11 * 196 + (uint64_t)v15 - v10) >> 2) * 0x1a1f58d1) & v9;
                                v16 = v11 * 196;
                                v17 = *(uint32_u *)(v10 + v16);
                                v14 = v17 != 0;
                                if (v17 == 0 || v17 == v7) break;
                            }
                        }
                        if (v14 != 0) {
                            v18 = (void *)(v10 + v11 * 196 + 4);
                            goto L_b7;
                        }
                    }
                }
            }
        }
    }
    v19 = *(ptr_u *)&g_14a9e88d0;
    v20 = a1->f0x110_32;
    v21 = v19->f0x28_16;
    v22 = v19->f0x20_64;
    do {
        v23 = v21 >> 1;
        v24 = (void *)(v22 + (v23 << 8));
        v25 = *(uint32_u *)v24;
        v21 = v25 >= v20 ? v23 : ~v23 + v21;
        v22 = v25 < v20 ? (uint64_t)v24 + 256 : v22;
    } while ((int64_t)v21 > 0);
    v18 = (void *)(v22 + 16);
L_b7:
    v26 = sub_140881fe0(v18, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v26 != a1->f0x50_64), 0)) {
        a1->f0x50_64 = v26;
    }
    return;
}

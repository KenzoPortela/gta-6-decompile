#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140d29520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/system/system_140b21980.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29910.h"
#include "americas/src/sub_story/game/renderer/renderer_140e82040.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/task/ai_142363d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

void sub_140d29520(struct s_140d29520_0 *a1, uint8_t a2)
{
    struct s_1409ea7e0_0 *v1;
    struct s_140d29520_32 *v2;
    uint32_t v3, v6, v8, v9, v12, v16, v18, v19, v22, v25, v27, v28, v31, v33, v34, v37, v40, v42, v43;
    uint64_t v4, v5, v14, v23, v24, v38, v39;
    struct s_140d29520_35 *v7;
    void *v10, *v11, *v13, *v15, *v20, *v21, *v29, *v30, *v35, *v36, *v44, *v45;
    struct s_140d29520_36 *v17;
    struct s_140d29520_37 *v26;
    struct s_140d29520_33 *v32;
    struct s_140d29520_34 *v41;

    sub_140d298a0(a1);
    if (a1->f0xc98_32 == 0) {
        v1 = (struct s_1409ea7e0_0 *)sub_1452b6800(a1->f0xc58_32);
        if (v1 != NULL) {
            sub_140e82040(v1);
            if (a2 == 0) {
                sub_142363d20(v1, 0);
            } else {
                sub_1409ea7e0(v1, 0);
            }
        }
    }
    v2 = (struct s_140d29520_32 *)a1->f0xc20_64;
    if (v2 == NULL) {
        sub_140d29910(a1, 0); return;
    }
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 224;
        v5 = 0;
        do {
            v6 = *(uint32_u *)((void *)v2 + v5 + 224);
            if (v6 == 0x1ffff) goto continue_b35;
            v7 = *(ptr_u *)&g_14abbe8c8;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b35;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b35;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b35;
            v11 = v10 + v8 * v7->f0x8_32;
            sub_140e82040(v11);
            if (a2 == 0) {
                sub_142363d20(v11, 0);
            } else {
                sub_1409ea7e0(v11, 0);
            }
        continue_b35:
            v5 = v5 + 224;
        } while (v4 != v5);
        v2 = (struct s_140d29520_32 *)a1->f0xc20_64;
    }
    v12 = v2->f0x554_32;
    if (v12 == 0) {
        sub_140d29910(a1, 0); return;
    }
    v13 = (void *)v2 + 1376;
    v14 = (uint64_t)v2 + (uint64_t)v12 * 1600 + 1376;
    v15 = (void *)v2 + 1792;
    if (a2 == 0) {
        for (;;) {
            v16 = *(uint32_u *)(v13 + 1584);
            if (v16 != 0x1ffff) {
                v17 = *(ptr_u *)&g_14abbe8c8;
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = v20 + v18 * v17->f0x8_32;
                            sub_140e82040(v21);
                            sub_142363d20(v21, 0);
                        }
                    }
                }
            }
            v22 = *(uint32_u *)(v13 + 196);
            if (v22 != 0) {
                v23 = (uint64_t)v22 * 224;
                v24 = 0;
                for (;;) {
                    v25 = *(uint32_u *)(v15 + v24);
                    if (v25 != 0x1ffff) {
                        v26 = *(ptr_u *)&g_14abbe8c8;
                        v27 = v25 & 0x1ffff;
                        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                        if ((~v28 & v26->f0x30_32) == 0) {
                            if ((v28 & 0x7fe0000) == (v25 & 0xfffe0000)) {
                                v29 = (void *)v26->f0x0_64;
                                if (v29 != NULL) {
                                    v30 = v29 + v27 * v26->f0x8_32;
                                    sub_140e82040(v30);
                                    sub_142363d20(v30, 0);
                                }
                            }
                        }
                    }
                    v24 = v24 + 224;
                    if (v23 == v24) break;
                }
            }
            v13 = v13 + 1600;
            v15 = v15 + 1600;
            if ((uint64_t)v13 == v14) {
                sub_140d29910(a1, 0); return;
            }
        }
    }
    for (;;) {
        v31 = *(uint32_u *)(v13 + 1584);
        if (v31 != 0x1ffff) {
            v32 = *(ptr_u *)&g_14abbe8c8;
            v33 = v31 & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
            if ((~v34 & v32->f0x30_32) == 0) {
                if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                    v35 = (void *)v32->f0x0_64;
                    if (v35 != NULL) {
                        v36 = v35 + v33 * v32->f0x8_32;
                        sub_140e82040(v36);
                        sub_1409ea7e0(v36, 0);
                    }
                }
            }
        }
        v37 = *(uint32_u *)(v13 + 196);
        if (v37 != 0) {
            v38 = (uint64_t)v37 * 224;
            v39 = 0;
            for (;;) {
                v40 = *(uint32_u *)(v15 + v39);
                if (v40 != 0x1ffff) {
                    v41 = *(ptr_u *)&g_14abbe8c8;
                    v42 = v40 & 0x1ffff;
                    v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
                    if ((~v43 & v41->f0x30_32) == 0) {
                        if ((v43 & 0x7fe0000) == (v40 & 0xfffe0000)) {
                            v44 = (void *)v41->f0x0_64;
                            if (v44 != NULL) {
                                v45 = v44 + v42 * v41->f0x8_32;
                                sub_140e82040(v45);
                                sub_1409ea7e0(v45, 0);
                            }
                        }
                    }
                }
                v39 = v39 + 224;
                if (v38 == v39) break;
            }
        }
        v13 = v13 + 1600;
        v15 = v15 + 1600;
        if ((uint64_t)v13 == v14) break;
    }
    sub_140d29910(a1, 0); return;
}

void sub_140d298a0(struct s_140d298a0_0 *a1)
{
    uint32_t v1;

    if (a1->f0xc78_32 == -1) {
        return;
    }
    if (((uint8_t)a1->f0xca0_32 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_1453df180(a1->f0xc48_16, a1->f0xc50_64) != 0) {
        sub_140beb460((void *)a1 + 3144);
        sub_140b21980((void *)a1 + 3144);
    } else {
        sub_1412bdf90(a1->f0xc78_32);
    }
    v1 = atomic_or32((uint64_t)&a1->f0xca0_32, 2);
    return;
}

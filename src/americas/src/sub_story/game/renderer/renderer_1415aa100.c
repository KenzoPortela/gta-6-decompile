#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa100.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/physics/physics_14086c4c0.h"
#include "americas/src/sub_story/game/scene/scene_141323bf0.h"
#include "americas/src/sub_story/game/audio/audio_1415aa380.h"
#include "americas/src/sub_story/game/camera/camera_1453fef10.h"

void sub_1415aa100(struct s_1415aa130_0 *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a4 = (uint32_t)sub_1415aa130(a1);
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = *(uint32_u *)a4;
    return;
}

int32_t sub_1415aa130(struct s_1415aa130_0 *a1)
{
    uint32_t v1, v3, v5, v6, v11, v18, v19, v20, v23, v27, v28, v33, v40, v41, v42;
    struct s_1415aa130_32 *v2;
    struct s_1415aa130_33 *v4;
    void *v7, *v8, *v14, *v15, *v25, *v26, *v29, *v30, *v36, *v37;
    uint64_t v9, v10, v16, v17, v21, v31, v32, v38, v39;
    struct s_1415aa130_34 *v12;
    int32_t v13, v35;
    struct s_1415aa130_35 *v22;
    struct s_1415aa130_36 *v24;
    struct s_1415aa130_37 *v34;
    uint32_t local_34;

    v1 = 0;
    v2 = (struct s_1415aa130_32 *)a1->f0x10_64;
    for (;;) {
        if (v1 < v2->f0x34_32) {
            v3 = 0;
            for (;;) {
                if (v3 >= (uint32_t)sub_1453fef10(v2->f0x38_64, v1)) goto continue_1415aa24a;
                sub_14086c4c0(v2, &local_34, v1, v3);
                v4 = *(ptr_u *)&g_14ab83eb8;
                if (v4 == NULL) goto continue_b25;
                v5 = local_34;
                if (v5 == 0) goto continue_b25;
                if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                    v6 = v4->f0x14_32;
                    if (v6 == 0) goto continue_b25;
                    v7 = (void *)v4->f0x18_64;
                    v8 = *(ptr_u *)&g_14ab83ec0;
                    v9 = (uint64_t)v6 << 2;
                    v10 = 0;
                    for (;;) {
                        v11 = *(uint32_u *)(v7 + v10);
                        v12 = v8 + v11;
                        if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
                        v10 = v10 + 4;
                        if (v9 == v10) goto continue_b25;
                    }
                } else {
                    v13 = v4->f0x14_32 - 1;
                    if (v13 < 0) goto continue_b25;
                    v14 = (void *)v4->f0x18_64;
                    v15 = *(ptr_u *)&g_14ab83ec0;
                    v16 = 0;
                    v17 = (uint32_t)v13;
                    for (;;) {
                        v18 = (uint32_t)(v16 + v17) >> 1;
                        v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                        v12 = v15 + v19;
                        v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                        if (v20 == v5) break;
                        if (v20 > v5) {
                            v17 = v18 - 1;
                        } else {
                            v16 = v18 + 1;
                        }
                        if ((int32_t)v16 > (int32_t)v17) goto continue_b25;
                    }
                }
                if (v12 == NULL || v12->f0x19_8 == 0) goto continue_b25;
                v21 = sub_1415aa380(v12);
                if ((int32_t)v21 > 0) {
                    return v21;
                }
                v2 = (struct s_1415aa130_32 *)a1->f0x10_64;
            continue_b25:
                v3 = v3 + 1;
            }
        }
        v22 = (struct s_1415aa130_35 *)sub_1403744e0(v2);
        v23 = v22->f0x4_32;
        v24 = *(ptr_u *)&g_14a922f28;
        if (((v24 == NULL) | (v23 == 0)) != 0) {
            return 0;
        }
        v25 = (void *)v22->f0x8_64;
        v26 = v25 + ((uint64_t)v23 << 2);
        for (;;) {
            if (v24 != NULL) {
                v27 = *(uint32_u *)v25;
                if (v27 != 0) {
                    if (v24->f0x20_8 != 1 || v24->f0x21_8 == 1) {
                        v28 = v24->f0x14_32;
                        if (v28 == 0) goto L_b49;
                        v29 = (void *)v24->f0x18_64;
                        v30 = *(ptr_u *)&g_14ab83ec0;
                        v31 = (uint64_t)v28 << 2;
                        v32 = 0;
                        for (;;) {
                            v33 = *(uint32_u *)(v29 + v32);
                            v34 = v30 + v33;
                            if (*(uint32_u *)((v33 != 0 ? (uint64_t)v34 : (uint64_t)v33) + 32) == v27) break;
                            v32 = v32 + 4;
                            if (v31 == v32) goto L_b49;
                        }
                    } else {
                        v35 = v24->f0x14_32 - 1;
                        if (v35 < 0) goto L_b49;
                        v36 = (void *)v24->f0x18_64;
                        v37 = *(ptr_u *)&g_14ab83ec0;
                        v38 = 0;
                        v39 = (uint32_t)v35;
                        for (;;) {
                            v40 = (uint32_t)(v38 + v39) >> 1;
                            v41 = *(uint32_u *)(v36 + ((uint64_t)v40 << 2));
                            v34 = v37 + v41;
                            v42 = *(uint32_u *)((v41 != 0 ? (uint64_t)v34 : (uint64_t)v41) + 32);
                            if (v42 == v27) break;
                            if (v42 > v27) {
                                v39 = v40 - 1;
                            } else {
                                v38 = v40 + 1;
                            }
                            if ((int32_t)v38 > (int32_t)v39) goto L_b49;
                        }
                    }
                    if (v34 != NULL && v34->f0x19_8 == 1) {
                        if ((uint32_t)sub_1415aa130(v34)   != 0) {
                            v21 = 1;
                            break;
                        }
                        v24 = *(ptr_u *)&g_14a922f28;
                    }
                }
            }
        L_b49:
            v25 = v25 + 4;
            if (v25 == v26) {
                v21 = 0;
                break;
            }
        }
        return v21;
    continue_1415aa24a:
        v1 = v1 + 1;
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fecb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/physics/physics_14086c4c0.h"
#include "americas/src/sub_story/game/physics/physics_14086c4f0.h"
#include "americas/src/sub_story/game/scene/scene_141323bf0.h"
#include "americas/src/sub_story/game/camera/camera_1453fef10.h"

int8_t sub_1453fecb0(struct s_1453fecb0_0 *a1, struct s_14086c4f0_1 *a2, void *a3)
{
    struct s_1453fecb0_32 *v1;
    void *v2, *v8, *v9, *v15, *v16, *v26, *v27, *v30, *v31, *v37, *v38;
    uint32_t v3, v4, v6, v7, v12, v19, v20, v21, v24, v28, v29, v34, v41, v42, v43;
    struct s_1453fecb0_33 *v5;
    uint64_t v10, v11, v17, v18, v22, v32, v33, v39, v40;
    struct s_1453fecb0_34 *v13;
    int32_t v14, v36;
    struct s_1453fecb0_35 *v23;
    struct s_1453fecb0_36 *v25;
    struct s_1453fecb0_37 *v35;
    uint8_t local_4c[12];

    v1 = (struct s_1453fecb0_32 *)a1->f0x10_64;
    v2 = a3 + 8;
    *(ptr_u *)&local_4c[4] = a3;
    v3 = 0;
    for (;;) {
        if (v3 < v1->f0x34_32) {
            v4 = 0;
            for (;;) {
                if (v4 >= (uint32_t)sub_1453fef10(v1->f0x38_64, v3)) goto continue_1453fede4;
                sub_14086c4c0(v1, local_4c, v3, v4);
                v5 = *(ptr_u *)&g_14ab83eb8;
                if (v5 == NULL) goto continue_b25;
                v6 = *(uint32_u *)local_4c;
                if (v6 == 0) goto continue_b25;
                if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                    v7 = v5->f0x14_32;
                    if (v7 == 0) goto continue_b25;
                    v8 = (void *)v5->f0x18_64;
                    v9 = *(ptr_u *)&g_14ab83ec0;
                    v10 = (uint64_t)v7 << 2;
                    v11 = 0;
                    for (;;) {
                        v12 = *(uint32_u *)(v8 + v11);
                        v13 = v9 + v12;
                        if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                        v11 = v11 + 4;
                        if (v10 == v11) goto continue_b25;
                    }
                } else {
                    v14 = v5->f0x14_32 - 1;
                    if (v14 < 0) goto continue_b25;
                    v15 = (void *)v5->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                        v13 = v16 + v20;
                        v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                        if (v21 == v6) break;
                        if (v21 > v6) {
                            v18 = v19 - 1;
                        } else {
                            v17 = v19 + 1;
                        }
                        if ((int32_t)v17 > (int32_t)v18) goto continue_b25;
                    }
                }
                if (v13 == NULL || v13->f0x19_8 != 1) goto continue_b25;
                v22 = sub_14086c4f0(v13, a2, v2);
                if ((uint8_t)v22 != 0) {
                    return 1;
                }
                v1 = (struct s_1453fecb0_32 *)a1->f0x10_64;
            continue_b25:
                v4 = v4 + 1;
            }
        }
        v23 = (struct s_1453fecb0_35 *)sub_1403744e0(v1);
        v24 = v23->f0x4_32;
        v25 = *(ptr_u *)&g_14a922f28;
        if (((v25 == NULL) | (v24 == 0)) == 0) {
            v26 = (void *)v23->f0x8_64;
            v27 = v26 + ((uint64_t)v24 << 2);
            for (;;) {
                if (v25 != NULL) {
                    v28 = *(uint32_u *)v26;
                    if (v28 != 0) {
                        if (v25->f0x20_8 != 1 || v25->f0x21_8 == 1) {
                            v29 = v25->f0x14_32;
                            if (v29 == 0) goto L_b39;
                            v30 = (void *)v25->f0x18_64;
                            v31 = *(ptr_u *)&g_14ab83ec0;
                            v32 = (uint64_t)v29 << 2;
                            v33 = 0;
                            for (;;) {
                                v34 = *(uint32_u *)(v30 + v33);
                                v35 = v31 + v34;
                                if (*(uint32_u *)((v34 != 0 ? (uint64_t)v35 : (uint64_t)v34) + 32) == v28) break;
                                v33 = v33 + 4;
                                if (v32 == v33) goto L_b39;
                            }
                        } else {
                            v36 = v25->f0x14_32 - 1;
                            if (v36 < 0) goto L_b39;
                            v37 = (void *)v25->f0x18_64;
                            v38 = *(ptr_u *)&g_14ab83ec0;
                            v39 = 0;
                            v40 = (uint32_t)v36;
                            for (;;) {
                                v41 = (uint32_t)(v39 + v40) >> 1;
                                v42 = *(uint32_u *)(v37 + ((uint64_t)v41 << 2));
                                v35 = v38 + v42;
                                v43 = *(uint32_u *)((v42 != 0 ? (uint64_t)v35 : (uint64_t)v42) + 32);
                                if (v43 == v28) break;
                                if (v43 > v28) {
                                    v40 = v41 - 1;
                                } else {
                                    v39 = v41 + 1;
                                }
                                if ((int32_t)v39 > (int32_t)v40) goto L_b39;
                            }
                        }
                        if (v35 != NULL && v35->f0x19_8 == 1) {
                            v22 = sub_1453fecb0(v35, a2, *(uint64_u *)&local_4c[4]);
                            if ((uint8_t)v22 != 0) {
                                return 1;
                            }
                            v25 = *(ptr_u *)&g_14a922f28;
                        }
                    }
                }
            L_b39:
                v26 = v26 + 4;
                if (v26 == v27) {
                    return 0;
                }
            }
        }
        return 0;
    continue_1453fede4:
        v3 = v3 + 1;
    }
}

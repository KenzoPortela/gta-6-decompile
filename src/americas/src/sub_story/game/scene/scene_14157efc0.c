#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157efc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_141563ea0.h"
#include "americas/src/sub_story/game/stats/stats_141d75670.h"
#include "americas/src/sub_story/game/scene/scene_142961920.h"
#include "americas/src/sub_story/game/scene/scene_1429619a0.h"
#include "americas/src/sub_story/game/scene/scene_1429619f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/audio/audio_1458f53a0.h"

void sub_14157efc0(void *a1)
{
    sub_14157efd0(a1 + 16); return;
}

void sub_14157efd0(struct s_14157efd0_0 *a1)
{
    struct s_14157efd0_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v17, v18, v21, v24, v25, v26, v28, v30, v32, v33, v35,
        v37;
    struct s_14157efd0_35 *v3;
    struct s_14157efd0_36 *v6;
    uint64_t v9, v14, v22, v29;
    struct s_14157efd0_37 *v10;
    struct s_14157efd0_41 *v15;
    struct s_1458f53a0_1 *v16, *v19, *v20;
    struct s_14157efd0_38 *v23;
    struct s_14157efd0_39 *v27;
    struct s_14157efd0_40 *v31;
    struct s_14157efd0_33 *v34;
    struct s_14157efd0_34 *v36;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_30[32];

    v1 = (struct s_14157efd0_32 *)a1->f0x160_64;
    if ((v1->f0xe9_8 & 1) != 0) {
        if (a1->f0x137_8 != 0) {
            sub_1429619a0(v1); return;
        }
        if ((uint8_t)sub_141563ea0(a1) != 0) {
            sub_1429619a0(v1); return;
        }
        v2 = a1->f0x158_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abbe2e8;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) goto L_b28;
        }
        v5 = a1->f0x154_32;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) goto L_b28;
        }
        v8 = a1->f0x150_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                        if (a1->f0xf8_32 == -1 && a1->f0xfc_32 == -1) {
                            if ((uint8_t)sub_144fc59d0((void *)a1 + 320) != 0) {
                                local_48 = 0;
                                v13 = a1->f0x150_32;
                                v14 = (uint64_t)v13 & 0x1ffff;
                                if (v14 != 0x1ffff) {
                                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                                    if (v15 == NULL) {
                                        v16 = NULL;
                                        sub_1458f53a0(a1, v16, &local_48, 0);
                                    } else {
                                        v17 = v15->f0x30_32;
                                        v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                        v19 = (struct s_1458f53a0_1 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0);
                                        sub_1458f53a0(a1, v19, &local_48, 0);
                                    }
                                } else {
                                    v20 = NULL;
                                    sub_1458f53a0(a1, v20, &local_48, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b28:
        v21 = a1->f0x150_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 != 0x1ffff) {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v23 != NULL) {
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                    v25 = v23->f0x30_32;
                    if ((v24 & v25) == v25 && v23->f0x0_64 != 0) {
                        sub_1429619f0(a1);
                    }
                }
            }
        }
        v26 = a1->f0x154_32;
        if (v26 == 0x1ffff) {
            return;
        }
        v27 = *(ptr_u *)&g_14abbe2e8;
        v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
        if ((~v28 & v27->f0x30_32) != 0) {
            return;
        }
        if ((v28 & 0x7fe0000) != (v26 & 0xfffe0000)) {
            return;
        }
        if (v27->f0x0_64 == 0) {
            return;
        }
        v29 = a1->f0x160_64;
        if (v29 == 0) {
            v30 = 0x1ffff;
        } else {
            v31 = *(ptr_u *)&g_14abb6918;
            v32 = (uint32_t)((v29 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v30 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        }
        local_4c = v30;
        *(ptr_u *)local_30 = &local_4c;
        *(ptr_u *)&local_30[8] = (void *)sub_141d75670;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_30);
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x120_32) < 201) {
        return;
    }
    v33 = a1->f0x154_32;
    if (v33 == 0x1ffff) {
        a1->f0x120_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v34 = *(ptr_u *)&g_14abbe2e8;
    v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2));
    if ((~v35 & v34->f0x30_32) == 0) {
        if ((v35 & 0x7fe0000) == (v33 & 0xfffe0000) && v34->f0x0_64 != 0) {
            v36 = *(ptr_u *)&g_14abb6918;
            v37 = (uint32_t)(((uint64_t)v1 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            local_4c = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
            *(ptr_u *)local_30 = &local_4c;
            *(ptr_u *)&local_30[8] = (void *)sub_142961920;
            *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        }
    }
    a1->f0x120_32 = *(uint32_u *)&g_14abbef40;
    return;
}

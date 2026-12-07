#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572a3d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/scene/scene_141026fb0.h"
#include "americas/src/sub_story/game/script/script_1453c62e0.h"
#include "americas/src/sub_story/game/system/system_1454e68d0.h"
#include "americas/src/sub_story/game/system/system_1454e6bb0.h"

void sub_14572a3d0(void)
{
    sub_14572a430(*(uint64_u *)&g_14a9e8898);
    sub_141026440(*(uint64_u *)&g_14a9e8898);
    if (*(uint8_t *)&g_1491f9490 == 0) {
        sub_14572a430(*(uint64_u *)&g_14a9e88a0);
        sub_141026440(*(uint64_u *)&g_14a9e88a0);
    }
    sub_14572a510(*(uint64_u *)&g_1491f9190);
    sub_141026720(*(uint64_u *)&g_1491f9190); return;
}

void sub_14572a430(struct s_14572a430_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v8;
    void *v3, *v5, *v9;
    struct s_141026fb0_1 *v4;
    int64_t v6;
    struct s_1454e68d0_1 *v10;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1453c62e0((void *)a1 + 328, &local_2c);
    v1 = local_2c;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_14003b530(&g_14abcc4b8, v1);
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    sub_141026fb0(a1, v4);
                }
            }
        }
    }
    if ((int32_t)a1->f0x11c_32 < 1) {
        return;
    }
    v5 = (void *)a1 + 288;
    v6 = 0;
    do {
        sub_1453c62e0(v5, &local_30);
        v7 = local_30;
        if ((~v7 & 0x3fffff) == 0) goto continue_b12;
        v8 = sub_14003b530(&g_14abcc4b8, v7);
        if (v8 == 0) goto continue_b12;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b12;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            sub_1454e68d0(a1, v10);
        }
    continue_b12:
        v6 = v6 + 1;
        v5 = v5 + 4;
    } while (v6 < (int32_t)a1->f0x11c_32);
    return;
}

void sub_14572a510(struct class_1461fd4e0 *a1)
{
    uint32_t v1, v5, v9, v13, v17, v21, v25, v29, v33, v37;
    uint64_t v2, v6, v10, v14, v18, v22, v26, v30, v34, v38;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v27, *v31, *v35, *v39;
    struct s_1454e6bb0_1 *v4;
    struct s_1454e6bb0_1 *v8;
    struct s_1454e6bb0_1 *v12;
    struct s_1454e6bb0_1 *v16;
    struct s_1454e6bb0_1 *v20;
    struct s_1454e6bb0_1 *v24;
    struct s_1454e6bb0_1 *v28;
    struct s_1454e6bb0_1 *v32;
    struct s_1454e6bb0_1 *v36;
    struct s_1454e6bb0_1 *v40;
    uint32_t local_14;

    sub_1453c62e0((void *)a1 + 248, &local_14);
    v1 = local_14;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = sub_14003b530(&g_14abcc4b8, v1);
        if (v2 != 0) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    sub_1454e6bb0(a1, v4);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 252, &local_14);
    v5 = local_14;
    if ((~v5 & 0x3fffff) != 0) {
        v6 = sub_14003b530(&g_14abcc4b8, v5);
        if (v6 != 0) {
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                v8 = *(ptr_u *)v7;
                if (v8 != NULL) {
                    sub_1454e6bb0(a1, v8);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 256, &local_14);
    v9 = local_14;
    if ((~v9 & 0x3fffff) != 0) {
        v10 = sub_14003b530(&g_14abcc4b8, v9);
        if (v10 != 0) {
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    sub_1454e6bb0(a1, v12);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 260, &local_14);
    v13 = local_14;
    if ((~v13 & 0x3fffff) != 0) {
        v14 = sub_14003b530(&g_14abcc4b8, v13);
        if (v14 != 0) {
            v15 = *(ptr_u *)v14;
            if (v15 != NULL) {
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    sub_1454e6bb0(a1, v16);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 264, &local_14);
    v17 = local_14;
    if ((~v17 & 0x3fffff) != 0) {
        v18 = sub_14003b530(&g_14abcc4b8, v17);
        if (v18 != 0) {
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                v20 = *(ptr_u *)v19;
                if (v20 != NULL) {
                    sub_1454e6bb0(a1, v20);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 268, &local_14);
    v21 = local_14;
    if ((~v21 & 0x3fffff) != 0) {
        v22 = sub_14003b530(&g_14abcc4b8, v21);
        if (v22 != 0) {
            v23 = *(ptr_u *)v22;
            if (v23 != NULL) {
                v24 = *(ptr_u *)v23;
                if (v24 != NULL) {
                    sub_1454e6bb0(a1, v24);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 272, &local_14);
    v25 = local_14;
    if ((~v25 & 0x3fffff) != 0) {
        v26 = sub_14003b530(&g_14abcc4b8, v25);
        if (v26 != 0) {
            v27 = *(ptr_u *)v26;
            if (v27 != NULL) {
                v28 = *(ptr_u *)v27;
                if (v28 != NULL) {
                    sub_1454e6bb0(a1, v28);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 276, &local_14);
    v29 = local_14;
    if ((~v29 & 0x3fffff) != 0) {
        v30 = sub_14003b530(&g_14abcc4b8, v29);
        if (v30 != 0) {
            v31 = *(ptr_u *)v30;
            if (v31 != NULL) {
                v32 = *(ptr_u *)v31;
                if (v32 != NULL) {
                    sub_1454e6bb0(a1, v32);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 280, &local_14);
    v33 = local_14;
    if ((~v33 & 0x3fffff) != 0) {
        v34 = sub_14003b530(&g_14abcc4b8, v33);
        if (v34 != 0) {
            v35 = *(ptr_u *)v34;
            if (v35 != NULL) {
                v36 = *(ptr_u *)v35;
                if (v36 != NULL) {
                    sub_1454e6bb0(a1, v36);
                }
            }
        }
    }
    sub_1453c62e0((void *)a1 + 284, &local_14);
    v37 = local_14;
    if ((~v37 & 0x3fffff) == 0) {
        return;
    }
    v38 = sub_14003b530(&g_14abcc4b8, v37);
    if (v38 != 0) {
        v39 = *(ptr_u *)v38;
        if (v39 != NULL) {
            v40 = *(ptr_u *)v39;
            if (v40 != NULL) {
                sub_1454e6bb0(a1, v40); return;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b6210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/animation/animation_140bdc640.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7a30.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/animation/animation_141db6120.h"
#include "americas/src/sub_story/game/peds/peds_142086ad0.h"
#include "americas/src/sub_story/game/peds/peds_142088010.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145ab4490.h"

int32_t sub_1433b6210(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_1433b6210_32 *v4;
    uint64_t v5, v7, v10, v11, v19, v20, v28, v29, v37, v38;
    struct s_1433b6210_33 *v6;
    struct s_1433b6210_34 *v8;
    struct s_1421b9400_0 *v9;
    void *v12, *v14, *v21, *v23, *v30, *v32, *v39, *v41, *v45, *v47;
    uint32_t v13, v15, v16, v22, v24, v25, v31, v33, v34, v40, v42, v43, v46, v48, v49;
    struct s_1433b6210_35 *v17;
    struct s_1421b9400_0 *v18;
    struct s_1433b6210_36 *v26;
    struct s_1421b9400_0 *v27;
    struct s_1433b6210_37 *v35;
    struct s_1421b9400_0 *v36;
    struct s_1433b6210_38 *v44;

    v1 = *(ptr_u *)&g_1492dcf68;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_1492dcf70;
    *(uint64_u *)&g_1492dcf68 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = *(ptr_u *)&g_149e41ec8;
    *(uint64_u *)&g_1492dcf70 = 0;
    if (v3 != NULL) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = *(ptr_u *)&g_1499fd2c0;
    *(uint64_u *)&g_149e41ec8 = 0;
    if (v4 != NULL) {
        v4->f0x4_32 = 0;
        v5 = v4->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
    }
    v6 = *(ptr_u *)&g_1499fd290;
    *(uint64_u *)&g_1499fd2c0 = 0;
    if (v6 != NULL) {
        v6->f0x4_32 = 0;
        v7 = v6->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
    }
    v8 = *(ptr_u *)&g_1499fd2a0;
    *(uint64_u *)&g_1499fd290 = 0;
    if (v8 != NULL) {
        v9 = *(ptr_u *)&g_1499fd018;
        if (v9 != NULL) {
            sub_1421b9400(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
        }
        *(uint64_u *)&g_1499fd018 = 0;
        v8->f0x24_32 = 0;
        v10 = v8->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v8->f0x20_32 = 0;
        v8->f0x28_64 = 0;
        v8->f0x14_32 = 0;
        v11 = v8->f0x18_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v8->f0x10_32 = 0;
        v8->f0x18_64 = 0;
        v12 = (void *)v8->f0x8_64;
        v13 = v8->f0x4_32;
        v14 = v12;
        v15 = v13;
        while (v15 != 0) {
            if (*(uint32_u *)v14 != 0x1ffff) {
                v16 = v15 - 1;
                *(uint32_u *)v14 = 0x1ffff;
                v8->f0x4_32 = v16;
                v15 = v16;
            }
            v14 = v14 + 8;
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 48);
    }
    v17 = *(ptr_u *)&g_1499fd298;
    *(uint64_u *)&g_1499fd2a0 = 0;
    if (v17 != NULL) {
        v18 = *(ptr_u *)&g_1499fcfe8;
        if (v18 != NULL) {
            sub_1421b9400(v18);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
        }
        *(uint64_u *)&g_1499fcfe8 = 0;
        v17->f0x24_32 = 0;
        v19 = v17->f0x28_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v17->f0x20_32 = 0;
        v17->f0x28_64 = 0;
        v17->f0x14_32 = 0;
        v20 = v17->f0x18_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v17->f0x10_32 = 0;
        v17->f0x18_64 = 0;
        v21 = (void *)v17->f0x8_64;
        v22 = v17->f0x4_32;
        v23 = v21;
        v24 = v22;
        while (v24 != 0) {
            if (*(uint32_u *)v23 != 0x1ffff) {
                v25 = v24 - 1;
                *(uint32_u *)v23 = 0x1ffff;
                v17->f0x4_32 = v25;
                v24 = v25;
            }
            v23 = v23 + 8;
        }
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 48);
    }
    v26 = *(ptr_u *)&g_1499fd2b8;
    *(uint64_u *)&g_1499fd298 = 0;
    if (v26 != NULL) {
        v27 = *(ptr_u *)&g_1499fd0a8;
        if (v27 != NULL) {
            sub_1421b9400(v27);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 56);
        }
        *(uint64_u *)&g_1499fd0a8 = 0;
        v26->f0x24_32 = 0;
        v28 = v26->f0x28_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        v26->f0x20_32 = 0;
        v26->f0x28_64 = 0;
        v26->f0x14_32 = 0;
        v29 = v26->f0x18_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        v26->f0x10_32 = 0;
        v26->f0x18_64 = 0;
        v30 = (void *)v26->f0x8_64;
        v31 = v26->f0x4_32;
        v32 = v30;
        v33 = v31;
        while (v33 != 0) {
            if (*(uint32_u *)v32 != 0x1ffff) {
                v34 = v33 - 1;
                *(uint32_u *)v32 = 0x1ffff;
                v26->f0x4_32 = v34;
                v33 = v34;
            }
            v32 = v32 + 8;
        }
        if (v30 != NULL) {
            sub_144d9c130(v30);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 48);
    }
    v35 = *(ptr_u *)&g_1499fd288;
    *(uint64_u *)&g_1499fd2b8 = 0;
    if (v35 != NULL) {
        v36 = *(ptr_u *)&g_1499fd0a0;
        if (v36 != NULL) {
            sub_1421b9400(v36);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 56);
        }
        *(uint64_u *)&g_1499fd0a0 = 0;
        v35->f0x24_32 = 0;
        v37 = v35->f0x28_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        v35->f0x20_32 = 0;
        v35->f0x28_64 = 0;
        v35->f0x14_32 = 0;
        v38 = v35->f0x18_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        v35->f0x10_32 = 0;
        v35->f0x18_64 = 0;
        v39 = (void *)v35->f0x8_64;
        v40 = v35->f0x4_32;
        v41 = v39;
        v42 = v40;
        while (v42 != 0) {
            if (*(uint32_u *)v41 != 0x1ffff) {
                v43 = v42 - 1;
                *(uint32_u *)v41 = 0x1ffff;
                v35->f0x4_32 = v43;
                v42 = v43;
            }
            v41 = v41 + 8;
        }
        if (v39 != NULL) {
            sub_144d9c130(v39);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 48);
    }
    v44 = *(ptr_u *)&g_1499fd2a8;
    *(uint64_u *)&g_1499fd288 = 0;
    if (v44 == NULL) {
        *(uint64_u *)&g_1499fd2a8 = 0;
        return sub_145ab45d0();
    }
    v45 = (void *)v44->f0x8_64;
    v46 = v44->f0x4_32;
    v47 = v45;
    v48 = v46;
    while (v48 != 0) {
        if (*(uint32_u *)v47 != 0x1ffff) {
            v49 = v48 - 1;
            *(uint32_u *)v47 = 0x1ffff;
            v44->f0x4_32 = v49;
            v48 = v49;
        }
        v47 = v47 + 8;
    }
    if (v45 != NULL) {
        sub_144d9c130(v45);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 16);
    *(uint64_u *)&g_1499fd2a8 = 0;
    return sub_145ab45d0();
}

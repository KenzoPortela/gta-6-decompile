#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14164f7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"

uint64_t sub_14164f7a0(uint64_t a1, struct s_14164f7a0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v16, v17, v18, v20, v21, v24, v25, v28, v29, v32, v33;
    struct s_14164f7a0_33 *v2;
    struct s_14164f7a0_32 *v3;
    uint64_t v7, v13;
    struct s_14164f7a0_34 *v8;
    struct s_14164f7a0_35 *v9;
    struct s_14164f7a0_36 *v14;
    struct s_14164f7a0_37 *v15;
    struct s_14164f7a0_38 *v19;
    uint8_t v22, v26, v30;
    struct s_14164f7a0_39 *v23;
    struct s_14164f7a0_40 *v27;
    struct s_14164f7a0_41 *v31;
    uint8_t local_54[17];
    uint8_t local_40[32];

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14164f7a0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a2->f0x118_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (struct s_14164f7a0_35 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
        }
    } else {
        v9 = NULL;
    }
    v12 = a2->f0x130_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (struct s_14164f7a0_37 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
        }
    } else {
        v15 = NULL;
    }
    if (v2 == NULL && v9 == NULL && v15 == NULL) {
        return a1;
    }
    if (a1 == 0) {
        v18 = 0x1ffff;
    } else {
        v19 = *(ptr_u *)&g_14abb6918;
        v20 = (uint32_t)((a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    if (v2 == NULL) {
        v21 = 0x1ffff;
    } else {
        v22 = v2->f0x30_8;
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
        v24 = (uint32_t)(((uint64_t)v2 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v21 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
    }
    if (v9 == NULL) {
        v25 = 0x1ffff;
    } else {
        v26 = v9->f0x30_8;
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
        v28 = (uint32_t)(((uint64_t)v9 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
    }
    if (v15 == NULL) {
        v29 = 0x1ffff;
    } else {
        v30 = v15->f0x30_8;
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
        v32 = (uint32_t)(((uint64_t)v15 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
    }
    v33 = a2->f0xe0_32 & 0x10021;
    *(uint32_u *)local_54 = v18;
    *(uint32_u *)&local_54[4] = v21;
    *(uint32_u *)&local_54[8] = v25;
    *(uint32_u *)&local_54[12] = v29;
    *(ptr_u *)local_40 = local_54;
    *(ptr_u *)&local_40[8] = (void *)sub_143023dc0;
    *(ptr_u *)&local_40[16] = (void *)sub_142797ca0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint8_t *)&local_54[16] = v33 != 0;
    a1 = sub_1402e5b80(5, local_40);
    return a1;
}

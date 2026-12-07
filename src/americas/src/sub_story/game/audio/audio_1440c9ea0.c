#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c9ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/physics/physics_14300d0b0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1440c9ea0(struct s_1440c9ea0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v16, v17, v18, v19, v21, v23, v24, v25, v27;
    struct s_1440c9ea0_32 *v2;
    void *v5, *v11, *v13, *v15, *v26;
    uint64_t v7, v12, v20;
    struct s_1440c9ea0_33 *v8;
    struct s_1440c9ea0_34 *v14;
    struct s_1440c9ea0_35 *v22;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v3 * v2->f0x8_32;
    v13 = v11 + (uint32_t)v7 * v8->f0x8_32;
    v14 = (struct s_1440c9ea0_34 *)sub_1450da490(*(uint32_u *)(v13 + 156));
    if (v14 == NULL) {
        return;
    }
    if (v14->f0x1260_32 == 4) {
        return;
    }
    if ((v14->f0x14_32 & 0x1004) != 4096) {
        return;
    }
    v15 = v5 + v12;
    sub_140dcf0a0(&local_34, v13, v15);
    v16 = local_34;
    v14->f0x1264_32 = v16;
    v17 = v14->f0x14_32;
    if (((uint8_t)v17 & 4) != 0) {
        v18 = v17;
    } else {
        v19 = v17 | 4;
        v14->f0x14_32 = v19;
        if ((v14->f0x28_64 | v14->f0x18_64) == 0) {
            v18 = v19;
        } else {
            ((fn_t)v14->f0x30_64)((void *)v14 + 24, 34);
            v18 = v14->f0x14_32;
        }
    }
    if ((v18 >> 12) & 1) {
        v14->f0x14_32 = v18 & 0xffffefff;
        if ((v14->f0x28_64 | v14->f0x18_64) != 0) {
            ((fn_t)v14->f0x30_64)((void *)v14 + 24, 44);
        }
    }
    v14->f0x1269_8 = 1;
    if ((uint8_t)sub_140dcf0f0(v16) != 0) {
        v20 = 0xe18405be;
    } else {
        v20 = (uint8_t)sub_141315fd0(v16) != 0 ? (uint32_t)0xded3aec6 : 0x6ee0be37;
    }
    v21 = a1->f0x8_32;
    if (v21 != 0x1ffff) {
        v22 = *(ptr_u *)&g_14ab56668;
        v23 = v21 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((v21 ^ v24) <= 0x1ffff) {
            v25 = v22->f0x30_32;
            if ((v24 & v25) == v25) {
                v26 = (void *)v22->f0x0_64;
                if (v26 != NULL) {
                    sub_14308bc70(v26 + v23 * v22->f0x8_32, (uint32_t)v20, (uint8_t)((v14->f0x10_32 >> 27) & 1));
                    v20 = (uint32_t)v20;
                }
            }
        }
    }
    v14->f0x5a_8 = v14->f0x5a_8 | 1;
    if ((uint8_t)sub_14300d0b0(v13, v15, v20) == 0) {
        return;
    }
    sub_141fec1c0(v13, 0, 31, __noarg);
    v27 = v14->f0x10_32;
    if (!((v27 >> 27) & 1)) {
        v14->f0x10_32 = v27 | 0x8000000;
        if ((v14->f0x28_64 | v14->f0x18_64) != 0) {
            ((fn_t)v14->f0x30_64)((void *)v14 + 24, 27);
        }
    }
    sub_143044250(&local_38, v13);
    v14->f0x126c_32 = local_38;
    return;
}

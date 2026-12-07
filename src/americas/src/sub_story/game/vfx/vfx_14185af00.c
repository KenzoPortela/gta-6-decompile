#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185af00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

uint64_t sub_14185af00(struct class_1467149b0 *a1)
{
    struct s_14185af30_0 *v1;

    v1 = (struct s_14185af30_0 *)sub_145245810(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14185af30(v1);
}

uint64_t sub_14185af30(struct s_14185af30_0 *a1)
{
    uint8_t v1;
    bool v2;
    struct s_14185af30_0 *v3;
    uint64_t v4, v6, v7, v8, v14, v19;
    void *v5;
    struct s_14185af30_32 *v9;
    uint32_t v10, v12, v13, v15, v17, v18;
    struct s_14185af30_33 *v11;
    struct s_14185af30_34 *v16;

    v1 = a1->f0x30_8;
    v2 = v1 == 2;
    v3 = v2 ? a1 : NULL;
    if (v1 != 3) {
        if (!v2) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v4 = sub_144eb3780(v3->f0x9c_32);
        if (v4 == 0) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v5 = (void *)(v4 + 64);
        a1 = (struct s_14185af30_0 *)sub_144eb37f0(v5);
        if (a1 != NULL) {
            return (uint64_t)a1;
        }
        a1 = (struct s_14185af30_0 *)sub_14503f360(v5);
        if (a1 != NULL) {
            v6 = sub_144f3aef0(a1->f0x9c_32);
            if (v6 != 0) {
                v7 = sub_1450e52e0(v6 + 16, 54);
                v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 54);
                if ((uint32_t)v8 < *(uint32_u *)&g_1498f801c) {
                    return (uint64_t)a1;
                }
            }
        }
    } else {
        v9 = (struct s_14185af30_32 *)sub_144f03110(a1->f0x9c_32);
        if (v9 == NULL) {
            return (uint64_t)a1;
        }
        v10 = v9->f0x50_32;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = v11->f0x0_64;
                if (v14 != 0) {
                    a1 = (struct s_14185af30_0 *)(v14 + v12 * v11->f0x8_32);
                    return (uint64_t)a1;
                }
            }
        }
        v15 = v9->f0x4c_32;
        if (v15 == 0x1ffff) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v16 = *(ptr_u *)&g_14abb6918;
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
            v19 = v16->f0x0_64;
            if (v19 != 0) {
                a1 = (struct s_14185af30_0 *)(v19 + v17 * v16->f0x8_32);
                return (uint64_t)a1;
            }
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}

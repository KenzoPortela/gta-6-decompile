#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145103140.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca600.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void *sub_145103140(struct s_145103140_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v12;
    struct s_145103140_32 *v2, *v5, *v8, *v11;

    if ((uint8_t)sub_145103230(&g_14aaf3d20) != 0) {
        v1 = *(uint32_u *)&g_14aaf3d58;
        v2 = (struct s_145103140_32 *)a1->f0x360_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x34_8;
        }
        if (v1 == v3) {
            return (void *)&g_14aaf3d20;
        }
    }
    if ((uint8_t)sub_145103230(&g_14aaf3da0) != 0) {
        v4 = *(uint32_u *)&g_14aaf3dd8;
        v5 = (struct s_145103140_32 *)a1->f0x360_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x34_8;
        }
        if (v4 == v6) {
            return (void *)&g_14aaf3da0;
        }
    }
    if ((uint8_t)sub_145103230(&g_14aaf3e20) != 0) {
        v7 = *(uint32_u *)&g_14aaf3e58;
        v8 = (struct s_145103140_32 *)a1->f0x360_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x34_8;
        }
        if (v7 == v9) {
            return (void *)&g_14aaf3e20;
        }
    }
    if ((uint8_t)sub_145103230(&g_14aaf3ea0) == 0) {
        return NULL;
    }
    v10 = *(uint32_u *)&g_14aaf3ed8;
    v11 = (struct s_145103140_32 *)a1->f0x360_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x34_8;
    }
    if (v10 == v12) {
        return (void *)&g_14aaf3ea0;
    }
    return NULL;
}

int8_t sub_145103230(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 32;
    if (sub_144da31b0(v1) != 0) {
        v2 = sub_140240c00(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

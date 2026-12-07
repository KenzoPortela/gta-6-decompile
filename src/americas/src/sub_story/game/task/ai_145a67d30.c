#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void *sub_145a67d30(struct s_145a67d30_0 *a1)
{
    struct s_145a67d30_32 *v1;
    struct s_145a67d30_34 *v2;
    struct s_145a67d30_35 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_145a67d30_37 *v6;
    struct s_145a67d30_38 *v7;
    struct s_145a67d30_33 *v8;

    v1 = (struct s_145a67d30_32 *)sub_1450d94f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_145a67d30_34 *)sub_144e258f0(a1);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = (struct s_145a67d30_35 *)v2->f0x170_64;
        if (v3 == NULL) {
            return NULL;
        }
        v4 = v3->f0x4a8_32;
        if (v4 == 0) {
            return NULL;
        }
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            return NULL;
        }
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            return NULL;
        }
        if ((v6->f0x154_8 & 1) == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_145a67d30_38 *)v6->f0x48_64;
        }
        v1 = (struct s_145a67d30_32 *)sub_1450d94f0(v7->f0x9c_32);
        if (v1 == NULL) {
            return NULL;
        }
    }
    v8 = (struct s_145a67d30_33 *)v1->f0xb0_64;
    if (v8 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_145a67e00((uint8_t)v8->f0x5c_32) == 0) {
        v1 = NULL;
    }
    return (void *)v1;
}

int8_t sub_145a67e00(uint8_t a1)
{
    return (a1 & 3) == 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80700.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void *sub_140c63a70(struct s_140c63a70_0 *a1)
{
    void *v1;
    uint32_t v2, v3;
    struct s_140c63a70_32 *v4;
    struct s_140c63a70_34 *v5;
    struct s_140c63a70_35 *v6;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        v1 = (void *)sub_140c63b10();
        if (v1 != NULL) {
            return v1;
        }
    }
    if (sub_140c63b30(a1) != 0) {
        v2 = *(uint32_u *)&g_14a9b1a44;
        if (v2 != 0) {
            v1 = (void *)sub_140c80700(v2);
            if (v1 != NULL) {
                return v1;
            }
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140c63a70_32 *)sub_144db7b80(v3);
    if (v4 != NULL) {
        v1 = *(ptr_u *)(v4->f0x20_64 + 3352);
        if (v1 != NULL) {
            return v1;
        }
    }
    v5 = (struct s_140c63a70_34 *)sub_144e59150(v3);
    if (v5 != NULL) {
        v1 = (void *)v5->f0x130_64;
        if (v1 != NULL) {
            return v1;
        }
    }
    v6 = (struct s_140c63a70_35 *)a1->f0x20_64;
    if (v6 == NULL) {
        return NULL;
    }
    return (void *)v6->f0x1d8_64;
}

uint64_t sub_140c63b10(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a9b1a3c;
    if (v1 != 0) {
        return sub_140c80700(v1);
    }
    return 0;
}

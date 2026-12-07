#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d94340.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_1437974c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"

int8_t class_14650c580::vf5(struct s_140086830_43 *a2)
{
    void *v1;
    uint8_t v2, v4;
    struct s_145d94340_32 *v3;
    uint32_t v5, v6;
    uint64_t v7;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = (struct s_145d94340_32 *)sub_140a22e70(v1, v2);
    v4 = 2;
    if (v3 == NULL) {
        return v4;
    }
    v5 = this->f0x10_32;
    if (v5 == 0 || v5 == v3->f0x10888_32) {
        v6 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)v1)), v2))) + 156);
        v7 = sub_144f47600(v6, 1, 0, this->f0x15_8);
        v4 = 2 - (uint8_t)v7;
    }
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ece790.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ece790(struct s_145ece790_0 *a1, uint32_t a2)
{
    struct s_140a4a230_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_140a4a230_0 *)sub_144d9c140(8, (uint64_t)a2 * 56);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_140a4a230_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 56;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_140a4a1c0(v5, v6);
            }
            v5 = (void *)v5 + 56;
            v6 = (void *)v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
        do {
            sub_140a4a1a0(v3);
            v3 = (void *)v3 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_140a4a290_0 *sub_145ece830(struct s_145ece830_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_140a4a290_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145ece790(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 56;
    if (v3 != NULL) {
        sub_140a4a1f0(v4);
    }
    return v4;
}

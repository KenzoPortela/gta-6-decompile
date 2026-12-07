#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142424090.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900f90.h"
#include "americas/src/sub_story/game/network/network_141a486c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"

uint64_t class_1461d26f0::vf31()
{
    struct s_142424090_33 *v1;
    uint64_t v2, v3, v5, v9;
    void *v4;
    struct s_142424090_34 *v6;
    struct s_144da3250_0 *v7;
    uint32_t v8;

    v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1->f0xc_8 == 0) {
        return (uint64_t)v1;
    }
    v2 = 20;
    v3 = 0;
    do {
        v4 = ((char *)((void *)v1)) + v2;
        v5 = v3 << 3;
        v6 = ((struct s_1406e18e0_32 *)(*(ptr_u *)(this->f0x70_64 + v5)));
        if (*(uint8_t *)(((char *)(v4)) - 4) != 0) {
            if (v6 == NULL) {
                v7 = (struct s_144da3250_0 *)this->f0x40_64;
                v8 = *(uint32_u *)v4;
                v9 = ((uint64_t)(sub_141a486c0(((struct class_146683730 *)(&g_14a9ecd60)), ((struct s_1400016d0_33 *)(sub_144da3250(v7))), v8, 1, 0)));
                *(uint64_u *)(this->f0x70_64 + v5) = v9;
            }
        } else if (v6 != NULL) {
            v6->f0x104_8 = v6->f0x104_8 | 1;
        }
        v3 = v3 + 1;
        v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
        v2 = v2 + 12;
    } while (v3 < v1->f0xc_8);
    return (uint64_t)v1;
}

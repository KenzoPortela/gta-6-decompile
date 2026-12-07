#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_1419667b0(struct s_1419667b0_0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1419667b0_33 *v4;
    struct s_142fb57b0_0 *v5;
    uint32_t local_24;

    if (a1 == NULL) {
        return a1 != NULL;
    }
    if (*(uint32_u *)a3 == 0) {
        *(uint32_u *)a3 = (*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 8) == 0 ? (uint32_t)0xb991af9e : 0xc23382aa;
    }
    v1 = a5;
    v2 = *(uint32_u *)a4;
    if (v2 != 0) {
        v3 = v2;
    } else {
        *(uint32_u *)a4 = 0xe3e47aee;
        v3 = 0xe3e47aee;
    }
    if (v1 != 0) {
        v4 = *(ptr_u *)&g_14ab7f988;
        v5 = (struct s_142fb57b0_0 *)sub_1400ff260(v4->f0xe0_64, v4->f0xe8_16, v3);
        if (v5 != NULL) {
            sub_142fb57b0(v5, &local_24, a1, a2, 0);
            *(uint32_u *)a4 = local_24;
        }
    }
    return a1 != NULL;
}

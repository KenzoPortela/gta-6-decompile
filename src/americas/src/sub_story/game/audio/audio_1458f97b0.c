#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f97b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/peds/peds_142f1f5b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t sub_1458f97b0(void)
{
    struct s_1458f97b0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1458f97b0_32 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1);
        if ((uint32_t)v2 == 0xc0000001) {
            v1 = (struct s_1458f97b0_32 *)v2;
        } else {
            v3 = *(uint8_t *)&g_1498f78b4;
            if (*(uint64_u *)((void *)v1 + (v3 << 3) + 112) != 0) {
                return sub_142f1f5b0(__noarg);
            }
            v1 = (struct s_1458f97b0_32 *)v3;
        }
    }
    return (uint64_t)v1;
}

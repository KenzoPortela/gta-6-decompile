#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436259f0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void *sub_1436259f0(uint32_t a1)
{
    struct s_1436259f0_32 *v1;
    struct s_1436259f0_33 *v2;

    v1 = (struct s_1436259f0_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = (struct s_1436259f0_33 *)v1->f0x928_64;
        if (v2 != NULL) {
            return (uint8_t)(v2->f0xc_8 - 1) < 2 ? (void *)v2 : NULL;
        }
    }
    return NULL;
}

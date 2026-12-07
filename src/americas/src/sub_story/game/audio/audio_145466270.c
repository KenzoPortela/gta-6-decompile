#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145466270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_145466270(struct s_145466270_0 *a1)
{
    struct s_145466270_32 *v1;
    void *v2;

    v1 = (struct s_145466270_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x12d8_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x12d0_64;
    }
    if (*(uint8_t *)(v2 + 1) == 1) {
        return *(uint8_t *)(v2 + 64);
    }
    return 0;
}

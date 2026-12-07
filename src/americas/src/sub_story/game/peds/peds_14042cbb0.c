#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042cbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_14042cc10.h"

void *sub_14042cbb0(struct s_14042cc10_0 *a1, void *a2)
{
    struct s_14042cbb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14042cbb0_32 *)sub_14042cc10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    *(ptr_u *)a2 = v1;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7);
    while ((*(uint8_t *)(*(uint64_u *)(v3 + 144) + 144) & 1) == 0) {
        if (v4 == 192) {
            return NULL;
        }
        v3 = v3 + 192;
        v4 = v4 - 192;
    }
    return v3;
}

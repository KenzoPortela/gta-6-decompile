#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"

int8_t sub_1406033b0(struct s_1406033b0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_1406033b0_32 *v2;
    uint8_t v3;
    void *v5;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (sub_144fc0fb0(a1->f0x30_8, v1) != (uint64_t)a2) {
        return 0;
    }
    v2 = (struct s_1406033b0_32 *)sub_144fc0920(v1);
    v3 = 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x14_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)v2->f0x18_64;
    if (v5 == NULL || (*(uint8_t *)(v5 + (uint64_t)(v4 - 1) * 48 + 36) & 2) == 0) {
        return v3;
    }
    return 0;
}

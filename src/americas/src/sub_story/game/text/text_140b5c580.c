#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5c580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t sub_140b5c580(struct s_140b5c580_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_140b5c580_32 *v4;
    struct s_140b5c580_33 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1450bd950(v1);
    v4 = (struct s_140b5c580_32 *)sub_144f3a100(v2, 0, 0);
    if (((v3 == 0) | (v4 == NULL)) != 0) {
        return 0;
    }
    v5 = (struct s_140b5c580_33 *)v4->f0x28_64;
    if (v5 == NULL) {
        return 1;
    }
    return (uint32_t)(v5->f0x4_32 != 1);
}

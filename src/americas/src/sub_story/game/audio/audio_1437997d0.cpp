#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437997d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143799760.h"

int8_t class_14650bd60::vf5(struct s_140086830_43 *a2)
{
    void *v1;
    uint8_t v2, v5;
    uint64_t v3;
    struct s_1437997d0_32 *v4;
    uint32_t v6, v7;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = ((uint64_t)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)v1)), v2)));
    if (v3 == 0) {
        return 1;
    }
    v4 = (struct s_1437997d0_32 *)sub_140a22e70(v1, v2);
    v5 = 2;
    if (v4 == NULL) {
        return v5;
    }
    v6 = this->f0x10_32;
    v7 = v4->f0x10_32 & v6;
    if (this->f0x14_8 != 1) {
        if (v7 != v6) {
            return v5;
        }
    } else if (v7 == 0) {
        return v5;
    }
    return 1;
}

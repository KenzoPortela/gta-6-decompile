#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437913e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1437912c0.h"

int8_t class_14650dd50::vf5(struct s_140086830_43 *a2)
{
    struct s_1437913e0_32 *v1;
    uint8_t v2;
    struct s_1437913e0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1437913e0_32 *)sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = 2;
    if (v1 != NULL) {
        v3 = (struct s_1437913e0_33 *)v1->f0x20_64;
        if (v3 != NULL) {
            v4 = v3->f0x60_64;
            v2 = 2 - (v4 == this->f0x10_64);
        }
    }
    return v2;
}

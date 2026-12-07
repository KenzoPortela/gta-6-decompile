#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143793f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_143793df0.h"

int8_t class_14650d3f0::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1;
    struct s_143793f20_33 *v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;

    v1 = *(uint32_u *)(((char *)(sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_143793f20_33 *)sub_1401b01d0(v1);
    v3 = 2;
    if (v2 != NULL) {
        v4 = (void *)v2->f0x10_64;
        if (v4 != NULL) {
            v5 = VCALL(v4, 34)(v4);
            v3 = 2 - ((uint32_t)v5 == this->f0x10_32);
        }
    }
    return v3;
}

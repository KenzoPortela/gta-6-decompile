#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143793ab0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_143793960.h"

int8_t class_14650d530::vf5(struct s_140086830_43 *a2)
{
    struct s_143793ab0_32 *v1;
    struct s_143793ab0_33 *v2;
    uint8_t v3;
    uint16_t v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8;

    v1 = (struct s_143793ab0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (struct s_143793ab0_33 *)v1->f0x20_64;
    v3 = 2;
    if (v2 == NULL) {
        return v3;
    }
    v4 = this->f0x18_16;
    if (v4 == 0) {
        return v3;
    }
    v5 = v2->f0x21c_32;
    v6 = (void *)this->f0x10_64;
    v7 = (uint32_t)v4 << 2;
    v8 = 0;
    while (v5 != *(uint32_u *)(((char *)(v6)) + v8)) {
        v8 = v8 + 4;
        if (v7 == v8) {
            return v3;
        }
    }
    return 1;
}

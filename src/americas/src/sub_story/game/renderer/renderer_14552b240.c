#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b240.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"

uint64_t sub_14552b240(struct s_14552b240_0 *a1, uint64_t a2)
{
    struct s_14552b240_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_14552b240_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14552b240_32 *)v1->f0x18_64;
    v3 = (uint64_t)v2 * 360;
    v4 = 0;
    do {
        v5 = (uint64_t)v1 + v4 + 224;
        if (*(uint64_u *)v5 == a2) {
            *(ptr_u *)v5 = a1;
        }
        v4 = v4 + 360;
    } while (v3 != v4);
    return (uint64_t)v1;
}

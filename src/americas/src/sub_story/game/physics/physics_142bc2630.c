#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc2630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"

void sub_142bc2630(uint32_t a1)
{
    struct s_142bc2630_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;
    struct s_142bc2630_33 *v5;
    void *v6;
    uint32_t v7;

    v1 = *(ptr_u *)&g_147bde278;
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x60_64;
    v4 = (uint64_t)v2 + 1;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3) - 16);
        if (v5 == NULL) goto continue_142bc266a;
        v6 = (void *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v6 - 4);
        }
        if (v7 == a1) {
            sub_1400f7a40((void *)v5 + 8, a1, (v3 & 0xffffffffffff0000) | 0xffff); return;
        }
    continue_142bc266a:
        v4 = v4 - 1;
    } while (v4 > 1);
    return;
}

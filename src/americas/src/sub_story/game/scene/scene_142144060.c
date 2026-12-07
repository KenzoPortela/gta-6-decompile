#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142144060.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t class_1463359b0__vf6(uint64_t a1, struct s_142144060_1 *a2, struct s_142144060_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_142144060_32 *v5;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)v1 * 120;
    v3 = 0;
    do {
        v4 = (void *)a3 + v3;
        v5 = *(ptr_u *)(v4 + 88);
        if ((*(uint8_t *)((v5 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v4 + 144) & 1) != 0 ? (uint64_t)v5 : (uint64_t)&g_14a9b1b90)) + 192) & 8) == 0) goto continue_b3;
        if (!(0.0f >= *(float_u *)(v4 + 80))) goto continue_b3;
        v5 = (struct s_142144060_32 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a2->f0x18_64 + 156)) + 1616), 156);
        if (v5 != NULL) {
            v5 = (struct s_142144060_32 *)VCALL(v5, 132)(v5, 1);
        }
    continue_b3:
        v3 = v3 + 120;
    } while (v2 != v3);
    return (uint64_t)v5;
}

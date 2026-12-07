#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420b2900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/text/text_1410fcbf0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void class_1465aa9e0::vf33()
{
    uint32_t v1, v3, v4;
    struct s_1420b2900_32 *v2;
    void *v5, *v6;
    struct s_141307e40_0 *v7;

    v1 = this->f0x70_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if (sub_1453df200(*(uint8_t *)(((char *)(v6)) + 48)) != 0) {
            v7 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
            if (v7 != NULL) {
                sub_141307e40(v7, ((struct s_1400016d0_33 *)(v6))); return;
            }
        }
    }
    return;
}

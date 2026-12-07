#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448652f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1411763c0.h"
#include "americas/src/sub_story/game/camera/camera_142440e90.h"

void sub_1448652f0(struct s_1448652f0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x108_32;
    if (v1 == (uint32_t)a2) {
        return;
    }
    if (v1 != 0) {
        sub_142440e90(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x108_32 = a2;
    sub_141176970((uint32_t)a2, (a2 & 0xffffffffffffff00) | 1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206ec60.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_14206ec60(struct class_146523ca0 *a1, struct s_14206ec60_1 *a2, struct s_14206ec60_2 *a3)
{
    uint64_t v1;
    struct s_14206ec60_32 *v2, *v3;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    a2->f0x58_64 = (uint64_t)a1;
    sub_144ed0120(a2, 0, v1);
    v2 = (struct s_14206ec60_32 *)a1->f0x498_64;
    a3->f0x60_32 = v2->f0x164_32;
    a3->f0x88_8 = (a3->f0x88_8 & 0xef) | ((v2->f0x350_8 << 3) & 0x10);
    v3 = (struct s_14206ec60_32 *)a1->f0x498_64;
    a3->f0x78_32 = v3->f0x70_32;
    a3->f0x7c_32 = v3->f0x88_32;
    a3->f0x38_64 = a1->f0x488_64;
    sub_141015ba0(a2, a3); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d58640.h"

int32_t sub_143d58640(struct s_143d58640_0 *a1, uint32_t a2)
{
    if (a1->f0xa0_32 == a2) {
        if (a1->f0x9a_8 != 1) {
            return 0;
        }
    }
    if (a1->f0x110_32 == a2) {
        if (a1->f0x10a_8 != 1) {
            return 1;
        }
    }
    if (a1->f0x180_32 == a2) {
        if (a1->f0x17a_8 != 1) {
            return 2;
        }
    }
    if (a1->f0x1f0_32 == a2) {
        if (a1->f0x1ea_8 != 1) {
            return 3;
        }
    }
    if (a1->f0x260_32 == a2) {
        if (a1->f0x25a_8 != 1) {
            return 4;
        }
    }
    if (a1->f0x2d0_32 == a2) {
        if (a1->f0x2ca_8 != 1) {
            return 5;
        }
    }
    if (a1->f0x340_32 == a2) {
        if (a1->f0x33a_8 != 1) {
            return 6;
        }
    }
    if (a1->f0x3b0_32 == a2) {
        if (a1->f0x3aa_8 != 1) {
            return 7;
        }
    }
    return 0xffffffff;
}

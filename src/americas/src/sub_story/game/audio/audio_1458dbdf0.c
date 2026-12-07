#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dbdf0.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

void sub_1458dbdf0(struct class_1465c0100 *a1, struct s_141164b30_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x118_32 = 0;
    a1->f0x14e_8 = 0;
    a1->f0xc8_32 = 0x3f800000;
    a1->f0xc0_32 = 0x3f800000;
    v1 = a1->f0xe4_32;
    a1->f0xc4_32 = a1->f0xcc_32;
    a1->f0xe0_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xdc_32 = v1;
    a1->f0x14c_8 = 0;
    a1->f0x11c_32 = (uint32_t)sub_141164b30(a2, 1.0f);
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    a1->f0x140_32 = v2;
    a1->f0x14f_16 = 1;
    a1->f0x13c_32 = 0;
    a1->f0x144_32 = 0;
    return;
}

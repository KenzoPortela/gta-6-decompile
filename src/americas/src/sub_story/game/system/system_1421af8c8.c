#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421af8c8.h"
#include "americas/src/sub_story/game/network/network_141653800.h"

void sub_1421af8c8(struct s_1421af8c8_0 *a1)
{
    a1->f0xfda_16 = 0;
    a1->f0xfdc_32 = 0;
    a1->f0x1010_16 = 0;
    a1->f0x1015_16 = 0;
    a1->f0x1012_8 = 0;
    a1->f0x1006_8 = 0;
    a1->f0xe82_8 = a1->f0xe82_8 & 0xf9;
    a1->f0xfe8_16 = 0;
    a1->f0xfd6_16 = 0;
    *(v256_u *)((void *)a1 + 4020) = v256(0, 0, 0, 0);
    a1->f0xffc_32 = a1->f0xffc_32 & 0xfffe3fff;
    return;
}

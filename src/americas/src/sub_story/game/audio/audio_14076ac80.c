#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/audio/audio_14076ad10.h"

void sub_14076ac80(struct s_14076ac80_0 *a1, struct s_14076ac80_1 *a2)
{
    uint32_t local_1c;

    a1->f0xf_8 = a2->f0x4a4_32 != 0;
    a1->f0x11_8 = a2->f0x490_8;
    a1->f0x13_8 = a2->f0x49f_8;
    sub_140019da0(a2->f0x43c_32, &local_1c);
    a1->f0x14_32 = local_1c;
    sub_14076ace0(a1, a2); return;
}

void sub_14076ace0(void *a1, struct s_14076ace0_1 *a2)
{
    *(uint8_t *)(a1 + 12) = a2->f0x594_32 != 0x1ffff;
    *(uint8_t *)(a1 + 18) = (uint8_t)sub_14076ad10((void *)a2 + 1072);
    return;
}

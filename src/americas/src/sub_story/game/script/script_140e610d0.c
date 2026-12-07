#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e610d0.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/audio/audio_140e61130.h"

void sub_140e610d0(struct s_140e610d0_0 *a1)
{
    uint8_t local_69[1];
    uint8_t local_68[88];

    sub_140e61130((void *)a1 + 448, a1);
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[48] = 0;
    *(uint64_u *)&local_68[64] = 0;
    *(uint64_u *)&local_68[80] = 0;
    sub_14061ae30(a1, 0.0, local_68, local_69);
    a1->f0x300_8 = 1;
    return;
}

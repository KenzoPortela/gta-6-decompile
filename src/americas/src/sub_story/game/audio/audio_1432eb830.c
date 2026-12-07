#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432eb830.h"

void sub_1432eb830(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1432eb850(a1) + 16);
    return;
}

void *sub_1432eb850(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x164d4a80)   != 0 ? a1 : NULL;
}

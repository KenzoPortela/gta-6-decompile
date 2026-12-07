#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f6420.h"

int8_t sub_1400f6420(struct s_1400f6420_0 *a1)
{
    return sub_1400f6430(*(uint32_u *)(a1->f0x20_64 + 944));
}

int8_t sub_1400f6430(uint32_t a1)
{
    return (a1 == 0) + 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006e910.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1450261f0.h"

int32_t sub_14006e910(struct s_1450261f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;
    struct s_1450261f0_0 *v1;

    if (a1 == NULL) {
        v1 = a1;
    } else {
        rax = sub_1450261f0(a1, a2, a3);
        v1 = (struct s_1450261f0_0 *)__clobbered_rcx;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0c360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

int32_t sub_144c0c360(uint64_t a1)
{
    uint64_t rax;
    struct s_145123680_0 *v1;

    v1 = *(ptr_u *)&g_14ab760c8;
    if (v1 != NULL) {
        rax = sub_145123680(v1);
        a1 = __clobbered_rcx;
    }
    return (a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

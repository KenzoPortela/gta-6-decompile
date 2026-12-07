#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"

uint64_t sub_141d0ab20(void *a1, uint32_t a2)
{
    struct s_141d0ab20_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        if (v1->f0xc_32 >= a2) {
            v1->f0x8_32 = a2;
            return (uint64_t)v1;
        }
    }
    sub_1414a2360(a1, sub_140aeb590(a2, a2, &g_14abc47d8));
    return *(uint64_u *)a1;
}

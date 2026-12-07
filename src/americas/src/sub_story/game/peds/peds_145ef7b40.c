#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef7b40.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"

void sub_145ef7b40(struct s_145ef7b40_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1->f0x4_32 == a1->f0x0_32) {
        __trap("bp");
    }
    *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a1->f0xc_32 << 1)) = *(uint16_u *)a2;
    v1 = a1->f0xc_32;
    v2 = a1->f0x0_32;
    a1->f0xc_32 = v1 + (uint64_t)-(v1 + 1 >= v2 ? v2 : 0) + 1;
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return;
}

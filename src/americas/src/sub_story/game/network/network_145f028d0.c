#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f028d0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/audio/audio_141b9c880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f028d0(void)
{
    struct s_141b9c880_0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4168);
    if (v1 != NULL) {
        sub_141b9c880(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32); return;
    }
    return;
}

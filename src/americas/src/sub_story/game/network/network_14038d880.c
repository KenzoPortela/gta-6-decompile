#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14038d880.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

int8_t sub_14038d880(struct s_14038d880_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140004810)(a1->f0x8_64)   != 0) {
            return 0;
        }
    }
    v1 = *(uint32_u *)(VCALL(a1, 1)(a1)   + 104);
    return v1 != *(uint32_u *)(*(uint64_u *)&g_146c65000 + 104);
}

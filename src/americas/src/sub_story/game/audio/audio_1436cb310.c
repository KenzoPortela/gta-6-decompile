#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436cb310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14580fac0.h"

struct s_14580fad0_0 *sub_1436cb310(void)
{
    struct s_14580fad0_0 *v1;

    v1 = (struct s_14580fad0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14580fad0(v1);
    }
    return v1;
}

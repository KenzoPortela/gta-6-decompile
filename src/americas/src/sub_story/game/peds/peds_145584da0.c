#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145584da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"

uint64_t sub_145584da0(struct s_140004b40_0 *a1)
{
    struct s_145584da0_32 *v1;

    v1 = (struct s_145584da0_32 *)sub_144fc4f80(a1, 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144d9fa40(v1->f0x9c_32);
    }
    return 0;
}

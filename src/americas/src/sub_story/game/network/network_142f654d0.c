#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f654d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0cb0.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"

uint64_t sub_142f654d0(struct s_142f654d0_0 *a1, uint32_t a2)
{
    struct s_142f654d0_32 *v1;

    v1 = (struct s_142f654d0_32 *)sub_140300cf0(a1->f0x10_64, a1->f0x18_16, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142f0c3b0(a1->f0x48_64, a1->f0x50_32, v1->f0x8_32);
}

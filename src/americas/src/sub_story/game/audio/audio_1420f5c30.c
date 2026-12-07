#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f5c30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41440.h"
#include "americas/src/sub_story/game/audio/audio_1420f5ca0.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct s_1420f5ca0_1 *sub_1420f5c30(struct s_144528130_0 *a1, struct class_1466279e0 *a2)
{
    uint32_t v1;
    struct s_1420f5ca0_1 *v2;
    uint32_t local_1c;

    sub_144dd3330(*(uint32_u *)(a2->f0x200_64 + 21), &local_1c);
    v1 = local_1c;
    v2 = (struct s_1420f5ca0_1 *)sub_144dd3550(sub_144ddb100(2), v1, 109);
    if (v2 != NULL) {
        return sub_144528130(a1, v2, a2);
    }
    return v2;
}

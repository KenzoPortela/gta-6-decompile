#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863b60.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"

void sub_144863b60(struct s_144863b60_0 *a1, void *a2)
{
    struct s_144863b60_32 *v1;
    uint32_t v2;
    struct s_1443dfdb0_1 *v3;
    struct s_144ebeeb0_0 *v4;

    v1 = (struct s_144863b60_32 *)a1->f0x8_64;
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        v2 = v1->f0x3c_32;
        v3 = (struct s_1443dfdb0_1 *)sub_144dd3550(sub_144ddb100(0), v2, 280);
        v4 = (struct s_144ebeeb0_0 *)VCALL(a2, 45)(a2, 0);
        if (v4 != NULL) {
            sub_1443dfdb0(v4, v3); return;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26430.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a315d0.h"

void sub_145a26430(struct s_145a26430_0 *a1, void *a2)
{
    struct s_144dd3390_0 *v1;
    uint64_t v2;
    int32_t v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = (struct s_144dd3390_0 *)sub_144ddb100(6);
    if ((uint8_t)sub_144ffdf80(v1, *(uint32_u *)a2, local_28) != 0) {
        if ((uint32_t)sub_144dd3460(*(uint64_u *)local_28, *(uint64_u *)&local_28[8]) == 11) {
            if ((int32_t)a1->f0x358_32 <= 15) {
                v2 = sub_145a264b0(*(uint32_u *)a2);
                v3 = a1->f0x358_32;
                a1->f0x358_32 = v3 + 1;
                *(uint64_u *)((void *)a1 + ((int64_t)v3 << 3) + 728) = v2;
            }
        }
    }
    return;
}

uint64_t sub_145a264b0(uint32_t a1)
{
    uint32_t v1, v2;
    struct s_145a31b80_0 *v3;
    uint64_t v4;
    uint32_t local_14;

    v1 = (uint32_t)sub_144e66270(a1);
    if (v1 != 0x8c4f54c6 && v1 != 0) {
        sub_144dd3330(a1, &local_14);
        v2 = local_14;
        v3 = (struct s_145a31b80_0 *)sub_144dd3550(sub_144ddb100(6), v2, 11);
        if (v3 != NULL) {
            v4 = sub_144e66270(a1);
            return sub_145a31b80(v3, (uint32_t)v4);
        }
    }
    return 0;
}

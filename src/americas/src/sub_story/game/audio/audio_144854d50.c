#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144854d50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t sub_144854d50(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144dd3550_0 *v3;
    struct s_144854d50_32 *v4;
    float v5;
    uint32_t local_3c;

    v1 = a2;
    v2 = (v1 << 2) + (v1 << 3);
    for (;;) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)a1) == 0) break;
        v3 = (struct s_144dd3550_0 *)sub_144ddb100(6);
        sub_144dd3330(*(uint32_u *)a1, &local_3c);
        v4 = (struct s_144854d50_32 *)sub_144dd3550(v3, local_3c, 1);
        if (v4 == NULL) break;
        v5 = v4->f0xd_f32;
        if (v5 == 0.0f) break;
        if (v2 == 12) {
            a1 = NULL;
            break;
        }
        a1 = a1 + 12;
        v2 = v2 - 12;
    }
    return (uint64_t)a1;
}

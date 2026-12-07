#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142459cc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14149dbd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t sub_142459cc0(struct s_142459cc0_0 *a1, uint64_t a2)
{
    struct s_142459cc0_32 *v1, *v4;
    uint32_t v2, v5;
    struct s_144dd3550_0 *v3;
    uint32_t local_24;

    if ((uint32_t)a2 == 0) {
        v1 = (struct s_142459cc0_32 *)sub_14149dbd0(*(uint64_u *)a1->f0x88_64);
        if (v1 == NULL) {
            return a1->f0x118_32 != 0;
        }
        v2 = v1->f0x8_32;
        v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v2, &local_24);
        v4 = (struct s_142459cc0_32 *)sub_144dd3550(v3, local_24, 31);
        if (v4 == NULL) {
            return a1->f0x118_32 != 0;
        }
        v5 = v4->f0x8_32 * 9;
        a2 = ((v5 >> 11) ^ v5) * 0x8001;
    }
    a1->f0x118_32 = a2;
    return a1->f0x118_32 != 0;
}

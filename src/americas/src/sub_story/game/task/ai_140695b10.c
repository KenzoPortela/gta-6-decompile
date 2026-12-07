#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_144791a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b48d0.h"

void *sub_140695b10(void *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140695b10_33 *v2;
    uint64_t v3, v4;
    uint8_t local_58[32];
    uint8_t local_38[8];

    sub_1455b48d0(a1, local_38, a2);
    v1 = *(uint32_u *)&local_38[4];
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v2 = (struct s_140695b10_33 *)sub_144791a30(*(uint64_u *)(*(uint64_u *)(local_58 + v4 + 40) + 1784), a3);
            if (v2 != NULL && v2->f0x14_8 == 34) {
                return (void *)v2;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v2 = NULL;
    }
    return (void *)v2;
}

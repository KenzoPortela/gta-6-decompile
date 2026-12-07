#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144842f20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t sub_144842f20(void *a1, void *a2)
{
    struct s_144842f20_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144dd3550_0 *v4;
    uint32_t local_24;

    v1 = *(ptr_u *)&g_149e52288;
    *(ptr_u *)a1 = v1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x2c_32;
        v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v3, &local_24);
        v2 = sub_144dd3550(v4, local_24, 51);
    }
    *(uint64_u *)a2 = v2;
    return v2;
}

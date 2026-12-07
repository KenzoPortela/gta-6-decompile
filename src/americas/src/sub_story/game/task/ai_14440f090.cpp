#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440f090.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_1420e6380.h"

uint64_t class_14660e810::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v4, *v5;
    struct s_14440f090_32 *v2;
    uint32_t v3;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = this->f0x10_32;
        if (v3 != 0) {
            v4 = (void *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3);
            if (v4 != NULL) {
                v5 = *(ptr_u *)v4;
                return VTCALL(v5, 24)(v4, v5, v3);
            }
        }
    }
    return 0;
}

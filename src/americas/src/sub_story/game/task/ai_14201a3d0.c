#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a3d0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int32_t sub_14201a3d0(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14201a3d0_32 *v2;
    struct s_14201a3d0_33 *v3;
    int32_t v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xb74_8 & 2) != 0) {
        return v1;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        return 0;
    }
    v2 = (struct s_14201a3d0_32 *)a1->f0x740_64;
    if (v2 == NULL) {
        v3 = (struct s_14201a3d0_33 *)sub_1454c5750(a1);
        if (v3 != NULL && (v3->f0x3b_8 & 4) != 0) {
            return v1;
        }
    } else {
        v4 = v2->f0xa0_32;
        if (v4 <= 2) {
            if (v4 != 2) {
                return v1;
            }
            if ((v2->f0x284_8 & 2) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

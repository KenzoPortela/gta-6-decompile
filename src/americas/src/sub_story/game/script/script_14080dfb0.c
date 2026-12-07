#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14080dfb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/script/script_14080e040.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"

int32_t sub_14080dfb0(uint32_t a1)
{
    struct s_14080dfb0_32 *v1;
    uint32_t v2, v5;
    struct s_14080dfb0_33 *v3;
    void *v4;
    uint32_t local_c;

    v1 = (struct s_14080dfb0_32 *)sub_144eb34d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x108_32;
    if (v2 != -1) {
        v3 = (struct s_14080dfb0_33 *)sub_14080e0b0(v2);
        if (v3 != NULL) {
            v4 = (void *)sub_144f91750(v3->f0x8_32);
            if (v4 != NULL) {
                sub_14080e040(v4, &local_c);
                v5 = ((uint64_t)&local_c & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_14080e010(local_c, 1) != 0) {
                    return v5;
                }
            }
        }
    }
    return 0;
}

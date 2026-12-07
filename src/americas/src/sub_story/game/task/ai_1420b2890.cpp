#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420b2890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/text/text_1410fcbf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

uint64_t class_1465aa9e0::vf31()
{
    uint32_t v1;
    struct s_1420b2890_33 *v2;
    struct s_1420b2890_34 *v3;
    struct s_145501700_0 *v4;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_1420b2890_33 *)sub_144dd7540(v1);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1420b2890_34 *)v2->f0x898_64;
    if (v3 != NULL) {
        v2 = (struct s_1420b2890_33 *)sub_1453df200(v3->f0x30_8);
        if (v2 != NULL) {
            v4 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
            if (v4 != NULL) {
                return sub_145501700(v4, v3, 0.0, 1);
            }
        }
    }
    return (uint64_t)v2;
}

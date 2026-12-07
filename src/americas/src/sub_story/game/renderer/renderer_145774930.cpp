#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145774930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1465a5700::vf2()
{
    struct s_145774930_32 *v1;
    struct s_145774930_33 *v2;
    struct s_145774930_34 *v3;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aa1a0));
    if (v1 != NULL && v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct s_145774930_33 *)this->f0x8_64;
        if (v2 != NULL) {
            if (sub_144fa1860(v2->f0x9c_32) != 0) {
                v3 = (struct s_145774930_34 *)sub_1415c5be0();
                ((struct class_146522510 *)((struct class_146522510 *)v3))->ctor();
                VCALL(v3, 1)(v3, this->f0x8_64);
                this->f0x20_64 = (uint64_t)v3;
                return 1;
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145516af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"

int32_t sub_145516af0(struct s_145516af0_0 *a1, struct s_145516af0_1 *a2)
{
    uint64_t v1, v2;
    struct s_145516af0_32 *v3;
    uint8_t local_30[18];

    if ((uint8_t)sub_1402b1e60(a2) == 0) {
        return 0;
    }
    v1 = a2->f0xe0_64;
    if ((v1 & 0xff000000000000) != 0x2000000000000) {
        return 0;
    }
    if (0.0f > as_f32((uint32_t)v1) || as_f32((uint32_t)v1) > a1->f0xa0_f32) {
        return 0;
    }
    if ((a2->f0xdc_8 & 0x20) == 0) {
        return 1;
    }
    v2 = a2->f0x30_64;
    v3 = (struct s_145516af0_32 *)((void * (*)(FD_ANYARGS))sub_14507deb0)(v2, 0);
    if (v3 == NULL) {
        return 1;
    }
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0xffffffff00000000;
    *(uint16_u *)&local_30[16] = 1;
    if ((uint8_t)sub_140441670(v3, v2, local_30) == 0 || (v3->f0x1c_8 & 8) != 0) {
        return 1;
    }
    return 0;
}

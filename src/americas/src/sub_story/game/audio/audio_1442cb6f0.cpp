#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442cb6f0.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"
#include "americas/src/sub_story/game/camera/camera_1442cb640.h"

void *class_1465d75c0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442cb6f0_32 *v1;
    void *v2, *v5;
    uint16_t v3;
    float v4;
    uint64_t v6;

    v1 = (struct s_1442cb6f0_32 *)sub_1412a9500(a3);
    if (v1 == NULL) {
        v2 = ((char *)((void *)this)) + 24;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v3 = this->f0x10_16;
    if (v3 == 0) {
        v2 = ((char *)((void *)this)) + 24;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v4 = v1->f0x1c_f32;
    v5 = (void *)this->f0x8_64;
    v6 = (uint32_t)v3 << 3;
    while (!(*(float_u *)v5 > v4)) {
        if (v6 == 8) {
            v2 = ((char *)((void *)this)) + 24;
            *(uint32_u *)a2 = *(uint32_u *)v2;
            return a2;
        }
        v5 = ((char *)(v5)) + 8;
        v6 = v6 - 8;
    }
    v2 = ((char *)(v5)) + 4;
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return a2;
}

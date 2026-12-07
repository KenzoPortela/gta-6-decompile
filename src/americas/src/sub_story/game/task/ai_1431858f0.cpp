#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431858f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/camera/camera_1452b9680.h"

void *class_1463d1380::vf24(void *a2, struct s_140001440_32 *a3)
{
    uint64_t v1;
    struct s_145247300_0 *v2;
    struct s_1431858f0_32 *v3;
    int32_t v4, v5;

    if ((uint8_t)class_1463d1380__vf25(((uint64_t)((struct class_1463d1380 *)__noarg)), ((struct s_14003d350_38 *)(a3))) == 0) {
        v1 = 0;
        *(uint64_u *)a2 = v1;
        return a2;
    }
    v2 = (struct s_145247300_0 *)sub_144f12500(a3->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        *(uint64_u *)a2 = v1;
        return a2;
    }
    v3 = (struct s_1431858f0_32 *)sub_145247300(v2);
    v1 = v3->f0x10_64;
    if (v1 != 0) {
        *(uint64_u *)a2 = v1;
        return a2;
    }
    v4 = v3->f0x88_32;
    v5 = 0;
    do {
        if (v5 >= v4) {
            v1 = 0;
            *(uint64_u *)a2 = v1;
            return a2;
        }
        v3 = (struct s_1431858f0_32 *)v3->f0x80_64;
        if (v3 == NULL) {
            v1 = 0;
            *(uint64_u *)a2 = v1;
            return a2;
        }
        v1 = v3->f0x10_64;
        v5 = v5 + 1;
    } while (v1 == 0);
    *(uint64_u *)a2 = v1;
    return a2;
}

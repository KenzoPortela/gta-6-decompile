#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_14415a380.h"
#include "americas/src/sub_story/game/task/ai_14415b9e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661bbb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a16e50_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = (struct s_141a16e50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = sub_141a16eb0(((struct s_140534050_33 *)(v2 + 160)), this->f0x1c_32);
        v4 = this->f0x14_32;
        if ((int32_t)v4 < 0 || v4 <= (uint32_t)v3) {
            v5 = this->f0x18_32;
            return (v5 >= (uint32_t)v3) | ((int32_t)v5 < 0);
        }
    }
    return 0;
}

int32_t sub_141a16eb0(struct s_141a16eb0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint32_t v3, v5;
    void *v6;
    struct s_14415a380_0 *v7;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x308_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((int64_t)v1 << 3) + ((int64_t)v1 << 4);
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v3;
        if ((uint32_t)a2 != 0) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)((void *)a1)) + v4 + 672)) > (uint32_t)a2) {
                v3 = v5;
                break;
            }
        }
        v6 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)(((char *)(v6)) + 656) != 1) {
            v5 = v3 + 1;
        } else {
            local_4c = *(uint32_u *)(((char *)(v6)) + 664);
            sub_14415b9e0(((struct s_1406fccd0_0 *)(local_48)), &local_4c);
            v7 = (struct s_14415a380_0 *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_48)));
            if (v7 != NULL) {
                v5 = v3 + (uint8_t)sub_14415a380(v7, (uint32_t)a2, 1, 1);
            }
            sub_1406fcd00(((struct s_1406fccd0_0 *)(local_48)));
        }
        v4 = v4 + 24;
        v3 = v5;
        if (v2 == v4) break;
        a2 = (uint32_t)a2;
    }
    return v3;
}

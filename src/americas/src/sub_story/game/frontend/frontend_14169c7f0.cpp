#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/physics/physics_140c01920.h"
#include "americas/src/sub_story/game/frontend/frontend_145797f10.h"

void class_14634da50::vf19(struct s_14031f860_0 *a2)
{
    void *v1, *v2, *v3;
    uint8_t local_120[273];

    if (this->f0x10_64 == 0) {
        return;
    }
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(uint8_t *)&local_120[272] = 0;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_120[264] = a2->f0x108_64;
    if ((uint8_t)sub_140c019b0(v1, a2, local_120) != 0) {
        v2 = (void *)this->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2)   != 0) {
            sub_145797f10(((struct s_145797f10_0 *)(*(uint64_u *)&local_120[264])), local_120);
        }
        v3 = (void *)this->f0x10_64;
        VCALL(v3, 19)(v3, local_120);
    }
    return;
}

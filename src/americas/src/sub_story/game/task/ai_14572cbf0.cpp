#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572cbf0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int16_t class_1464805c0::vf4()
{
    uint16_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 16)(v4);
            v3 = this->f0x10_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

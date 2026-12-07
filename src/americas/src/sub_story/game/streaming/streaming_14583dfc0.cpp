#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dfc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"

int8_t class_1465b2120::vf12()
{
    struct s_14583dfc0_32 *v1;
    bool v2;
    uint8_t v3, v5;
    uint64_t v4;

    v1 = (struct s_14583dfc0_32 *)this->vt->vf15(this);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 1;
    } else {
        v3 = v1->f0x18_64 == 0;
    }
    v4 = this->vt->vf11(this);
    if (v2 || v3 != 0) {
        v5 = 0;
    } else {
        v5 = (uint8_t)v4 | (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   ^ 1);
    }
    return v5;
}

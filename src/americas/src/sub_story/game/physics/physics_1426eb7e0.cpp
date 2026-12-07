#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426eb7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t class_146215cb0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    int32_t v1;
    void *v2;
    struct s_1426eb7e0_32 *v3;
    uint32_t v4;

    v1 = a3->f0x40_32;
    if (v1 == 125) {
        return 1;
    }
    if (!(v1 > 32)) {
        if (v1 == 10) {
            return 1;
        }
        if (v1 != 32) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        if (this->f0xb0_8 != 0) {
            return 1;
        }
        v2 = (void *)this->f0xa8_64;
        if (v2 == NULL) {
            return 1;
        }
        v3 = (struct s_1426eb7e0_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v3 == NULL) {
            return 1;
        }
        v4 = v3->f0x1f40_32;
        if (v4 == 18) {
            return 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 78))(v2, v4)   != 0) {
            return 1;
        }
    } else {
        if (v1 != 45) {
            if (v1 == 33 && this->f0xb0_8 != 0) {
                return 1;
            }
        } else if (a3->f0xd0_32 - 457 < 2) {
            return 1;
        }
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}

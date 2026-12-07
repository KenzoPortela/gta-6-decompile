#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ff1f90.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_141ff1f90(struct class_1463c04f0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    sub_144ecf9d0(a1);
    v1 = (void *)a1->f0x270_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77b14c55)   == 0), 0)) {
            v3 = (void *)a1->f0x270_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xeb46971f)   == 0) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
            v4 = 4;
        } else {
            v4 = 1;
        }
        sub_14546c910(a1, v4);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

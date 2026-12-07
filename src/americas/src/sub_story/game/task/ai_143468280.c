#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143468280.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_143468280(struct class_14640b970 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(a1->f0x498_32);
    a1->f0x49e_16 = 0;
    a1->f0x4a0_32 = 0;
    v1 = (void *)a1->f0x480_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x49c_16 << 6);
        if (a1->f0x49c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x480_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x49c_16);
        }
    }
    return;
}

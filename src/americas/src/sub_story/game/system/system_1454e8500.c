#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e8500.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_1454e8500(struct s_1454e8500_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    if ((uint8_t)sub_14103a6b0(a1) == 0) {
        sub_144fdb1c0((void *)a1 + 4088, 0);
        sub_144e71130(a1->f0x12c0_32);
        a1->f0x12c6_16 = 0;
        a1->f0x12c8_32 = 0;
        v1 = (void *)a1->f0x12a8_64;
        if (v1 != NULL) {
            memset(v1, 0, (uint32_t)a1->f0x12c4_16 << 6);
            if (a1->f0x12c4_16 != 0) {
                v2 = 0;
                v3 = 42;
                do {
                    v2 = v2 + 1;
                    v4 = a1->f0x12a8_64 + v3;
                    *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v4 = 0;
                    *(uint16_u *)(v4 - 2) = 0xffff;
                    v3 = v3 + 64;
                } while (v2 < a1->f0x12c4_16);
            }
        }
    }
    if ((uint8_t)sub_141039f00(a1) == 0) {
        sub_1450bc1b0((void *)a1 + 4104, 0);
    }
    sub_144fdb1c0((void *)a1 + 4120, sub_141039db0(a1)); return;
}

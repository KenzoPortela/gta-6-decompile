#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14360f430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/task/ai_14360f3b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

uint64_t class_1464794e0::vf9(struct s_14360f430_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14360f430_32 *v5;
    struct s_14360f430_33 *v6;
    struct s_14360f430_34 *v7;

    for (;;) {
        v1 = a2->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x24e7293a)   == 0) goto continue_b5;
            v6 = (struct s_14360f430_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v5->f0x20_64)), 0);
            if (v6 == NULL) {
                return 0;
            }
            v7 = (struct s_14360f430_34 *)sub_144f013e0(v6->f0x9c_32);
            if (v7 == NULL) {
                return 0;
            }
            return this->vt->vf10(this, v7->f0x2f0_32);
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b6:
        a2 = (struct s_14360f430_1 *)a2->f0x28_64;
        if (a2 == NULL) break;
    }
    return 0;
}

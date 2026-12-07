#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426bc6b0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/scene/scene_1426b89c0.h"

uint64_t class_14628cab0::vf120(struct s_14005feb0_0 *a2)
{
    void *v1;
    struct s_1426bc6b0_32 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    if (this->f0x144_8 != 0) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v1 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 304)));
    if (v1 != NULL) {
        v2 = (struct s_1426bc6b0_32 *)VCALL(v1, 71)(v1);
        if (v2 != NULL) {
            v3 = sub_141147dc0(v2->f0xa0_32, v2->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cee320.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1500.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t class_146330fe0::vf31()
{
    struct s_145cee320_32 *v1;
    struct s_145cee320_33 *v2;

    v1 = (struct s_145cee320_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 == 3), 0)) {
        v2 = (struct s_145cee320_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xfb;
        }
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

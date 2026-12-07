#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_1420196a0.h"

int8_t class_1463fdef0::vf4(struct s_14373f3b0_1 *a2)
{
    struct s_14373f3b0_32 *v1;
    struct s_14373f3b0_33 *v2;

    v1 = (struct s_14373f3b0_32 *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x10_32 == this->f0x10_32), 0)) {
        v2 = (struct s_14373f3b0_33 *)a2->f0x58_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((v2->f0xd0_32 & 0x7ff) == 114), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

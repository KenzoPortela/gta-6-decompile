#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff5d50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1463c6360::vf28()
{
    struct s_141ff5d50_32 *v1;
    struct s_141ff5d50_34 *v2;
    uint8_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141ff5d50_32 *)this->f0x290_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_32 == 256), 0)) {
        v2 = (struct s_141ff5d50_34 *)sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 != NULL) {
            v3 = atomic_or8((uint64_t)&v2->f0xfec_8, 1);
        }
    }
    sub_144ecf9b0();
    return 0;
}

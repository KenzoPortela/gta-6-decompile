#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3f5a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1464ed130::vf4(struct s_14004dc20_0 *a2)
{
    struct class_146600350 *v1;
    uint64_t v2;
    uint8_t local_120[128];

    v1 = (struct class_146600350 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)this->sub_144e3f670() == 0), 1)) {
            return sub_144e6e530(v1, ((struct s_1400704c0_1 *)(a2)));
        }
        memcpy(local_120, a2, 264);
        sub_144ed0120(local_120, 0, sub_144e6ea20(a2, this->f0x14_32));
        sub_144ed0120(local_120, 1, sub_144e6ea20(a2, this->f0x18_32));
        sub_144ed0120(local_120, 2, sub_144e6ea20(a2, this->f0x1c_32));
        *(uint64_u *)&local_120[120] = 0;
        v2 = sub_144e6e530(((struct class_146600350 *)(this->f0x20_64)), ((struct s_1400704c0_1 *)(local_120)));
    }
    return v2;
}

int8_t class_1464ed130::sub_144e3f670()
{
    uint8_t v1;

    if (__builtin_expect(!!(this->f0x14_32 != 0), 1)) {
        v1 = 0;
    } else {
        v1 = this->f0x18_32 == 1;
    }
    if (v1 == 0) {
        return 1;
    }
    return this->f0x1c_32 != 2;
}

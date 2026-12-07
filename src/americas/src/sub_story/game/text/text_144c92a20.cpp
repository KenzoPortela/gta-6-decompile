#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c92a20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/physics/physics_140de8960.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d55e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int32_t class_1466fe980::vf7()
{
    uint32_t v1, v3, v4, v6;
    struct s_144c92a20_33 *v2;
    struct s_144d9f880_0 *v5;

    v1 = this->f0x90_32 | 1;
    this->f0x90_32 = v1;
    v2 = ((struct s_1408822a0_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v2 == NULL) {
        v3 = v1;
        v4 = v3 | 0x40000;
        this->f0x90_32 = v4;
        return v4;
    }
    v5 = (struct s_144d9f880_0 *)VCALL(v2, 2)(v2);
    if ((uint8_t)sub_144d9f880(v5, ((void *)(*(uint64_u *)&g_146dd5ff8))) == 0) {
        v3 = this->f0x90_32;
    } else {
        v6 = this->f0x90_32;
        if (!(*(float_u *)(*(uint64_u *)(this->f0x8_64 + 56) + 8) > 0.0f)) {
            v3 = v6;
        } else {
            v3 = v6 | 0x200;
        }
    }
    v4 = v3 | 0x40000;
    this->f0x90_32 = v4;
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9ff30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

uint64_t class_1465be500::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_140c9ffe0(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_140c9ffe0(struct class_1465be500 *a1)
{
    struct class_146646d70 *v1;
    struct s_140c9ffe0_32 *v2;

    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 40, ((void *)(a1->f0x48_64 + 16))) != 0) {
        v1 = (struct class_146646d70 *)a1->f0x48_64;
        if (v1->f0x30_8 != 0) {
            if (*(uint32_u *)&g_14a95835c != a1->f0x60_32) {
                v2 = (struct s_140c9ffe0_32 *)a1->f0x58_64;
                sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 40, ((char *)((void *)v1)) + 16); return;
            }
        }
    }
    return;
}

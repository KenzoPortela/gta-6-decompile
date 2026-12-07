#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e6100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c010.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c070.h"

struct class_14620c520 *class_14620c520::vf140()
{
    struct class_14620c520 *v1;
    uint32_t v2, v5, v6, v8, v10, v11;
    uint64_t v3, v12;
    struct s_1426e6100_32 *v4;
    uint8_t v7;
    struct s_1426e6100_33 *v9;

    v1 = (struct class_14620c520 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xbc_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xc0_8;
    v8 = this->f0xb8_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = v10 * v9->f0x8_32 + v9->f0x0_64;
            ((struct class_14620c520 *)(v1))->ctor(v12, v3, v7);
            return v1;
        }
    }
    v12 = 0;
    ((struct class_14620c520 *)(v1))->ctor(v12, v3, v7);
    return v1;
}

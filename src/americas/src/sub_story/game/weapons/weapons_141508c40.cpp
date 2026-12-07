#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141508c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"
#include "americas/src/sub_story/game/weapons/weapons_141508cd0.h"

struct class_146247250 *class_146247250::vf1()
{
    struct class_146247250 *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_141508c40_32 *v5;
    uint64_t v8;

    v1 = (struct class_146247250 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc0_32;
    v3 = this->f0xb8_32;
    v4 = this->f0xbc_32;
    if (v3 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
            ((struct class_146247250 *)(v1))->ctor(v8, v4, v2);
            return v1;
        }
    }
    v8 = 0;
    ((struct class_146247250 *)(v1))->ctor(v8, v4, v2);
    return v1;
}

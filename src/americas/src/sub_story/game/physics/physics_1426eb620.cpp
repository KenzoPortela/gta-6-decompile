#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426eb620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b60.h"

struct class_146661880 *class_146661880::vf1()
{
    struct s_1426eb620_16 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1426eb620_32 *v5;

    v1 = (struct s_1426eb620_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xa8_8;
    v3 = this->f0xa0_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    ((struct class_146661880 *)((struct class_146661880 *)v1))->ctor(v4, v2);
    v1->f0xa4_32 = this->f0xa4_32;
    return v1;
}

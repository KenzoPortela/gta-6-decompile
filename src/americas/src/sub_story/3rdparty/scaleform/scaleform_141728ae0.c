#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728ae0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/game/text/text_14174acf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50580.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_141728ae0(uint64_t a1, uint64_t a2, struct s_141728ae0_2 *a3, struct s_14041fc70_0 *a4)
{
    sub_141728af0(a3->f0x10_64, a4); return;
}

void sub_141728af0(struct s_141728af0_0 *a1, struct s_14041fc70_0 *a2)
{
    if (a1->f0x40_64 == 0) {
        sub_14041fc70(a2); return;
    }
    sub_145490090(a2, sub_140e76630((void *)a1 + 64, 0));
    sub_141728b40((void *)a1 + 64); return;
}

void sub_141728b40(struct s_141728b40_0 *a1)
{
    uint64_t v1;
    struct s_141728b40_32 *v2, *v4;
    uint32_t v3;

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        if (v1 == 1) {
            sub_141d50580((void *)a1 + 56, 0);
        } else {
            v2 = (struct s_141728b40_32 *)a1->f0x38_64;
            v3 = v2->f0x0_32;
            if ((v3 & 0x1e) > 9) {
                if ((v3 >> 9) & 1) {
                    sub_141a1bbd0(v2);
                } else {
                    sub_145282af0(v2);
                }
            }
            v4 = (struct s_141728b40_32 *)a1->f0x38_64;
            memmove(v4, (void *)v4 + 32, (a1->f0x40_64 << 5) - 32);
            a1->f0x40_64 = a1->f0x40_64 - 1;
        }
    }
    sub_141497230(a1, 0, 1, 0);
    sub_14174ae10(a1);
    a1->f0x0_64 = a1->f0x0_64 - 1;
    return;
}

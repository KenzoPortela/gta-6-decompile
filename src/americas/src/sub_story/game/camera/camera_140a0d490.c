#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"

void sub_140a0d490(struct s_140a0d490_0 *a1, struct s_140a0d650_2 *a2)
{
    struct s_140a0d490_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    a1->f0x78_32 = 0;
    v1 = (struct s_140a0d490_32 *)sub_140a0d510(a1->f0x10_64, a1->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x84_32 >= a1->f0x88_32) {
        v2 = a1->f0x71_8;
        v3 = v2 == 0 ? ((a1->f0x72_8 & 1) != 0 ? (uint32_t)0x372f3a9f : 0xff7caec1) : 0xef1e3594;
        if (((v3 == v1->f0x34_32) & v2) != 0) {
            return;
        }
        v4 = v3;
    } else {
        v4 = 0xff7caec1;
    }
    sub_140a0d650(a1, v4, a2);
    v1->f0x34_32 = v4;
    return;
}

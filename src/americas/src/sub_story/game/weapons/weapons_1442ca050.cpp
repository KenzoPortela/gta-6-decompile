#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465cd5f0::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_1442ca050_32 *v1;
    uint64_t v2;
    struct s_1442ca050_33 *v3;
    int32_t v4;

    v1 = (struct s_1442ca050_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 12;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v3 = (struct s_1442ca050_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v2 = 12;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v4 = v3->f0x48_32;
    if (v4 < 287195044) {
        if (v4 == -480915400) {
            v2 = 24;
        } else if (v4 == -157318680) {
            v2 = 40;
        } else if (v4 != 61579965) {
            v2 = 12;
        } else {
            v2 = 8;
        }
    } else if (v4 > 1281572102) {
        if (v4 == 1281572103) {
            v2 = 16;
        } else if (v4 != 1564521101) {
            v2 = 12;
        } else {
            v2 = 28;
        }
    } else if (v4 == 287195044) {
        v2 = 20;
    } else if (v4 != 1035089201) {
        v2 = 12;
    } else {
        v2 = 36;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}

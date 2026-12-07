#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453ebe50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/camera/camera_1453ebea0.h"

void sub_1453ebe50(struct class_1463da560 *a1)
{
    int16_t v1;
    uint8_t v2;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 == 4), 1)) {
        v2 = a1->f0x12_16 == 0;
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(v1 != 3 && v2 == 0 && v1 >= 2 && a1->f0x60_32 != 0), 0)) {
        sub_140813660(a1, 0);
    }
    sub_1453ebea0(a1); return;
}

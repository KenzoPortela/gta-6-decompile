#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145574d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"

int32_t sub_145574d10(struct class_1463da560 *a1)
{
    uint64_t rdx;
    uint64_t v1;

    if (a1->f0x30_64 == 0) {
        v1 = (rdx & 0xffffffffffff0000) | 5;
    } else {
        if (a1->f0x48_32 == 1 || a1->f0x60_32 != 0) {
            return 1;
        }
        v1 = (rdx & 0xffffffffffff0000) | 4;
    }
    sub_140813660(a1, v1);
    return 0;
}

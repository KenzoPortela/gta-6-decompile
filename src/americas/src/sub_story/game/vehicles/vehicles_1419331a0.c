#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419331a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419331f0.h"

int32_t sub_1419331a0(struct s_1419331a0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x164_32;
    if (v1 != 0) {
        sub_14154ded0(v1);
    }
    if (a1->f0x140_64 != 0) {
        sub_1410f65f0((void *)a1 + 320, (void *)a1 + 328);
    }
    return sub_1419331f0(a1, 5);
}

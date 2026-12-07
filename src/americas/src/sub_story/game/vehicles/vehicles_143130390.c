#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143130390.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_142efa320.h"

int8_t sub_143130390(struct s_143130390_0 *a1, struct s_143130390_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (*(uint64_u *)v1 == 0 && a2->f0x58_32 == a1->f0x0_32) {
        *(uint64_u *)v1 = a2->f0xf8_64;
        return 0;
    }
    return 1;
}

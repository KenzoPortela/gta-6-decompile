#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420154b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/script/script_141071b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463fa358 *sub_1420154b0(void)
{
    struct class_1463fa358 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct class_1463fa358 *)sub_144f97130(56);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x8_16 = 0;
    v1->vt = (void *)&g_1463fa358;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        v1->f0x10_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        if (v1->f0x18_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
            }
            sub_140038160(*(uint64_u *)v3, (void *)v1 + 24);
        }
    } else {
        v1->f0x18_64 = 0;
    }
    *(uint64_u *)((void *)v1 + 32) = 0xfffffff0fffffff;
    *(uint64_u *)((void *)v1 + 40) = 0xfffffff0fffffff;
    v1->f0x30_32 = 0;
    return v1;
}

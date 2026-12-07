#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c0280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"

int32_t sub_1400c0280(struct s_1400c0280_0 *a1)
{
    uint64_t v1;

    v1 = sub_1400c02b0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_144f54fe0(a1);
}

int8_t sub_1400c02b0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 30) & 0x20) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 170) & 0x20) >> 5;
    }
    return v2;
}

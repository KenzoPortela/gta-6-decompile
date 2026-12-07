#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454163e0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/physics/physics_1408f6ff0.h"

uint64_t class_1461d8dd0::vf23(void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = (uint64_t)this->vt->vf35;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140004810), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1461d94a0__vf35), 0)) {
            v1 = ((fn_t)v1)(this);
        } else {
            v1 = class_1461d94a0__vf35((struct class_1461d94a0 *)this);
        }
        if ((uint8_t)v1 == 0) {
            v2 = 0x3f800000;
            v3 = 0;
        } else {
            v2 = 0;
            v3 = 0x3f800000;
        }
    } else {
        v2 = 0x3f800000;
        v3 = 0;
    }
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    return v1;
}

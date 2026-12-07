#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ed870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_1420ed830.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"

int32_t class_146601970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed870_32 *v1;
    uint32_t v2, v5;
    struct s_1420ed870_33 *v3, *v4;

    v1 = (struct s_1420ed870_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1420ed870_33 *)sub_1454b9f30(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
        } else {
            v5 = this->f0x14_32;
            if (v5 == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_1420ed870_33 *)sub_1401e8110(v3->f0x20_32, ((void *)(v3->f0x30_64)), v5);
            }
        }
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v4);
    }
    return v2;
}

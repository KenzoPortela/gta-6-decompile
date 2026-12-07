#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b93580.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"

void sub_141b93580(struct s_141b93580_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a2) {
        if (v1 >> 1 <= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = a2;
    } else {
        if (v1 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = (a2 >> 2) + a2;
    }
    sub_1445c9570(a1, v2);
    a1->f0x8_64 = a2;
    return;
}

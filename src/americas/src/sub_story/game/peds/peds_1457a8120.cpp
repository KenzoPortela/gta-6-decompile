#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a8120.h"
#include "americas/src/sub_story/game/network/network_14431a960.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void class_1465c5d80::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465c5d80_vtbl *)((void *)&g_1465c5d80));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_1459e60c0(((void *)(this->f0x28_64)), this->f0x32_16); return;
}

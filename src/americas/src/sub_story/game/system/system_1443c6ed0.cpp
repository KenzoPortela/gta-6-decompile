#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c6ed0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/system/system_14006def0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"

struct class_1465f6d90 *class_1465f6d90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

void class_1465f6d90__vf1(uint64_t a1, void *a2, void *a3)
{
    struct class_1465f6d80 *v1;

    if (*(uint64_u *)a3 != 0) {
        sub_140038160(((void *)(*(uint64_u *)a2)), a3);
        v1 = ((struct class_1465f6d80 *)(*(ptr_u *)a3));
        if (v1 != NULL) {
            ((struct class_1465f6d80 *)(v1))->ctor(a2); return;
        }
    }
    return;
}

void class_1465f6d90::dtor()
{
    uint32_t v1;

    this->vt = ((struct class_1465f6d90_vtbl *)((void *)&g_1465f6d90));
    if (__builtin_expect(!!(*(uint64_u *)&g_149c4e1e0 == (uint64_t)this), 0)) {
        v1 = *(uint32_u *)&g_149c4e1d8;
        *(uint64_u *)&g_149c4e1e0 = 0;
        if (v1 != 0) {
            *(uint32_u *)&g_149c4e1d8 = 0;
            return;
        }
    }
    return;
}

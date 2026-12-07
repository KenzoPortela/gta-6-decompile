#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5220.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

struct class_1463d5440 *sub_1431c5220(void)
{
    struct class_1463d5440 *v1;

    v1 = (struct class_1463d5440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463d5440 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431c5250(uint64_t a1, struct class_1463d5440 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d5440 *)(a2))->ctor(); return;
}

struct class_1463d5440 *class_1463d5440::ctor()
{
    ((struct class_1463d52f0 *)((struct class_1463d52f0 *)this))->ctor();
    this->vt = ((struct class_1463d5440_vtbl *)((void *)&g_1463d5440));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return this;
}

struct class_1463d5440 *class_1463d5440::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_1463d5440__vf2(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x9da14419) | (a2 == 0xbf74b11e);
}

void *class_1463d5440__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbf74b11e;
    return a2;
}

struct class_14659e650 *class_1463d5440__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ac9b30));
}

void class_1463d5440::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1463d5440_vtbl *)((void *)&g_1463d5440));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930aa0.h"
#include "americas/src/sub_story/game/physics/physics_14124c700.h"
#include "americas/src/sub_story/game/script/script_1416a8b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465599e0 *sub_141930aa0(void)
{
    struct class_1465599e0 *v1;

    v1 = (struct class_1465599e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1465599e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465599e0 *class_1465599e0::ctor()
{
    this->vt = ((struct class_1465599e0_vtbl *)((void *)&g_1465599e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_8 = 1;
    this->f0x1c_32 = 0;
    sub_141930b40(((struct s_140001830_35 *)(((char *)((void *)this)) + 32)));
    sub_141930b20(((struct s_140004550_1 *)(((char *)((void *)this)) + 56)));
    sub_14124c700(((char *)((void *)this)) + 68);
    this->f0x4c_32 = 0;
    return this;
}

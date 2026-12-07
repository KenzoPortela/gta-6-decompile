#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a01700.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2b70 *sub_145a01700(void)
{
    struct class_1463a2b70 *v1;

    v1 = (struct class_1463a2b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1463a2b70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2b70 *class_1463a2b70::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2b70_vtbl *)((void *)&g_1463a2b70));
    this->f0x28_32 = 0;
    this->f0x2c_8 = 0;
    this->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}

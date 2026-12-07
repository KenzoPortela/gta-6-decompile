#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458159f0.h"
#include "americas/src/sub_story/game/task/ai_1406b9080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a2250 *sub_1458159f0(void)
{
    struct class_1463a2250 *v1;

    v1 = (struct class_1463a2250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a2250 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a2250 *class_1463a2250::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463a2250_vtbl *)((void *)&g_1463a2250));
    this->f0x10_64 = 0x5f5e100fa0a1f00;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a5af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a4540 *sub_14588cbd0(void)
{
    struct class_1461a4540 *v1;

    v1 = (struct class_1461a4540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461a4540 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461a4540 *class_1461a4540::ctor()
{
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461a4540_vtbl *)((void *)&g_1461a4540));
    this->f0x8_64 = (uint64_t)&g_1461a4598;
    this->f0x18_32 = 0;
    return this;
}

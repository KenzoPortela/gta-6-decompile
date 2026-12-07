#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8dd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_14653f598 *class_14653f598::deleting_dtor(uint64_t a2)
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    this->vt = ((struct class_14653f598_vtbl *)((void *)&g_14653f598));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 2);
        a2 = (uint32_t)a2;
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    this->f0x30_32 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 24);
        a2 = (uint32_t)a2;
    }
    this->f0x18_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 16);
        a2 = (uint32_t)a2;
    }
    this->f0x10_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 8);
        a2 = (uint32_t)a2;
    }
    this->f0x8_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

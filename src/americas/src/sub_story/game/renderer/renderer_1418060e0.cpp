#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418060e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1465c10d0 *class_1465c10d0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_1465c10d0_vtbl *)((void *)&g_1465c10d0));
    this->f0xa0_64 = (uint64_t)&g_1465c10d8;
    v1 = (struct s_1450cb0e0_0 *)this->f0x118_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 280);
    }
    this->f0x118_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x100_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 256);
    }
    this->f0x100_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0xe8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 232);
    }
    this->f0xe8_64 = 0;
    this->f0x58_64 = 4;
    this->f0x40_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

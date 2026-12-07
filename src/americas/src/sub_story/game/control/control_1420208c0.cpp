#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1420208c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146401af0 *class_146401af0::deleting_dtor(uint64_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    this->vt = ((struct class_146401af0_vtbl *)((void *)&g_146401af0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x260_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 608);
        a2 = (uint32_t)a2;
    }
    this->f0x260_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x1c0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 448);
        a2 = (uint32_t)a2;
    }
    this->f0x1c0_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x120_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 288);
        a2 = (uint32_t)a2;
    }
    this->f0x120_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x80_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 128);
        a2 = (uint32_t)a2;
    }
    this->f0x80_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

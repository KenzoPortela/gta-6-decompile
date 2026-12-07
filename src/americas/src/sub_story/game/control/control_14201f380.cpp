#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14201f380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146401930 *class_146401930::deleting_dtor(uint64_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;

    this->vt = ((struct class_146401930_vtbl *)((void *)&g_146401930));
    v1 = (struct s_1450cb0e0_0 *)this->f0x3c0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 960);
        a2 = (uint32_t)a2;
    }
    this->f0x3c0_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x370_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 880);
        a2 = (uint32_t)a2;
    }
    this->f0x370_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x2e0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 736);
        a2 = (uint32_t)a2;
    }
    this->f0x2e0_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x250_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 592);
        a2 = (uint32_t)a2;
    }
    this->f0x250_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x1c0_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 448);
        a2 = (uint32_t)a2;
    }
    this->f0x1c0_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x130_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 304);
        a2 = (uint32_t)a2;
    }
    this->f0x130_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 160);
        a2 = (uint32_t)a2;
    }
    this->f0xa0_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

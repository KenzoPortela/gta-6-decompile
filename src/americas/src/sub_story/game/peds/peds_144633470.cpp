#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144633470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_146661630 *class_146661630::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    this->vt = ((struct class_146661630_vtbl *)((void *)&g_146661630));
    this->f0xc0_64 = (uint64_t)&g_1466e4b68;
    this->f0x1bc_32 = 0;
    v1 = this->f0x1c0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x1b0_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x1a8_16);
    }
    this->f0x1b0_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

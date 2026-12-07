#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141263fd0.h"
#include "americas/src/sub_story/game/task/ai_14008c650.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412640e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void class_146632900::vf1(uint64_t a2, uint16_t a3)
{
    void *v1;
    struct s_141263fd0_32 *v2;
    struct s_141263fd0_33 *v3;
    uint32_t v4, v5, v7;
    uint64_t v6;

    if ((a3 >> 10) & 1) {
        v1 = (void *)this->f0x98_64;
        if (v1 != NULL) {
            VCALL(v1, 3)(v1, a2, ((char *)((void *)this)) + 112);
        }
        sub_1412640e0(((struct class_1466324c0 *)(((char *)((void *)this)) + 208)));
    }
    if (((uint8_t)a3 & 0x20) == 0) {
        return;
    }
    v2 = (struct s_141263fd0_32 *)this->f0x30_64;
    v3 = (struct s_141263fd0_33 *)sub_14503e0d0(((void *)(this->f0x28_64)));
    if (v2 == NULL) {
        v4 = 4;
    } else {
        v5 = (uint32_t)v2->f0x4a_16 & 0xc;
        if (v5 == 12) {
            v6 = 12;
            this->vt->vf7(this, a2, v6); return;
        }
        v4 = v5;
    }
    v7 = (uint32_t)v3->f0xa_16 & 0xc;
    v6 = v7 == 0 ? v4 : v7;
    this->vt->vf7(this, a2, v6); return;
}

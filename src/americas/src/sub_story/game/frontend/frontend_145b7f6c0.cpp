#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146325c10 *class_146325c10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146325c10::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_146325c10_vtbl *)((void *)&g_146325c10));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x4a_16 != 0) {
        v2 = this->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x3a_16 != 0) {
        v3 = this->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x2a_16 != 0) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x1a_16 != 0) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}

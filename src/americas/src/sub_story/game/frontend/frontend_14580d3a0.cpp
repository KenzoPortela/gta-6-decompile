#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580d3a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/audio/audio_141a3aaa0.h"
#include "americas/src/sub_story/game/script/script_14258adc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_14580d500.h"

void class_1461fde60::ctor_2()
{
    struct s_14580d500_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    this->vt = ((struct class_1461fde60_vtbl *)((void *)&g_1461fde60));
    sub_141a3aaa0(((struct s_140141730_0 *)(this)));
    sub_140142470(((struct s_140141730_0 *)(this)));
    if (this->f0xc0_8 == 1) {
        v1 = (struct s_14580d500_0 *)this->f0xb8_64;
        if (v1 != NULL) {
            sub_14580d500(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        this->f0xc0_8 = 0;
    }
    this->f0xb8_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 208);
    if (this->f0x92_16 != 0) {
        v2 = this->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x7c_32 = 0;
    v3 = this->f0x80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x64_32 = 0;
    v4 = this->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    CloseHandle(((void *)(this->f0x50_64)));
    this->f0x3c_32 = 0;
    v5 = this->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v6 = this->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v7 = this->f0x20_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v8 = this->f0x10_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

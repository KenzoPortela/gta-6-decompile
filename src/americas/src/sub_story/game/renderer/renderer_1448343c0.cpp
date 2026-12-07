#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448343c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146680950 *class_146680950::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_146680950::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146680950_vtbl *)((void *)&g_146680950));
    v1 = this->f0x1d48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1d50_64 = 0;
    v2 = this->f0x1d58_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 144);
    }
    v3 = this->f0x1d60_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
    }
    v4 = this->f0x1d68_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    CloseHandle(((void *)(this->f0x1c20_64))); return;
}

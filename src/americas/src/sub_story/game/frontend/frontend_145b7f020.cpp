#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f020.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/frontend/frontend_14081c6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc91b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463984e0 *class_1463984e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_1463984e0::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11;

    this->vt = ((struct class_1463984e0_vtbl *)((void *)&g_1463984e0));
    v1 = this->f0xa2_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x98_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (this->f0x92_16 != 0) {
        v6 = this->f0x88_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x82_16 != 0) {
        v7 = this->f0x78_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_145b7f1b0(this->f0x68_64, this->f0x72_16);
    if (this->f0x62_16 != 0) {
        v8 = this->f0x58_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x52_16 != 0) {
        v9 = this->f0x48_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_145b7f200(this->f0x38_64, this->f0x42_16);
    if (this->f0x32_16 != 0) {
        v10 = this->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x22_16 != 0) {
        v11 = this->f0x18_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor(); return;
}

void sub_145b7f1b0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 5;
    v2 = 0;
    do {
        ((struct class_1466731d0 *)((struct class_1466731d0 *)(a1 + v2)))->dtor();
        v2 = v2 + 80;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145b7f200(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 3;
    v2 = 0;
    do {
        ((struct class_1466731d0 *)((struct class_1466731d0 *)(a1 + v2)))->dtor();
        v2 = v2 + 48;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

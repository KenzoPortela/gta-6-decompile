#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142c24b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/system/system_14193eea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347320 *class_146347320::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void class_146347320::dtor()
{
    void *v1, *v2, *v4, *v8, *v13;
    uint16_t v3, v7, v11;
    uint64_t v5, v6, v9, v10, v12, v14, v15;

    this->vt = ((struct class_146347320_vtbl *)((void *)&g_146347320));
    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xc0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x9a_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x90_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
        v6 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v4)) + v6 + 8))));
            v6 = v6 + 24;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v7 = this->f0x6a_16;
    if (v7 != 0) {
        v8 = (void *)this->f0x60_64;
        v9 = (uint32_t)v7 << 4;
        v10 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v8)) + v10))));
            v10 = v10 + 16;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v11 = this->f0x5a_16;
    if (v11 == 0) {
        if (this->f0x3a_16 != 0) {
            v12 = this->f0x30_64;
            if (v12 != 0) {
                sub_144d9c130(v12); return;
            }
        }
        return;
    }
    v13 = (void *)this->f0x50_64;
    v14 = (uint32_t)v11 << 4;
    v15 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v13)) + v15))));
        v15 = v15 + 16;
    } while (v14 != v15);
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    if (this->f0x3a_16 != 0) {
        v12 = this->f0x30_64;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

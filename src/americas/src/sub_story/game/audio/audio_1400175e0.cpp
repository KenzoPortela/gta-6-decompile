#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c8b8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145385d40.h"

void class_1465f9120::ctor()
{
    uint16_t v1, v2, v6;
    uint8_t v3, v7;
    void *v4, *v8;
    uint64_t v5, v9, v10;

    this->vt = ((struct class_1465f9120_vtbl *)((void *)&g_1465f9120));
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146cee318 + 8))(&g_146cee318, this);
    if ((this->f0xf9_8 & 2) != 0) {
        v1 = this->f0xd4_16;
        if (v1 != 0xffff) {
            sub_1406e1320(((struct s_1406e1320_0 *)(v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0))));
            sub_140c8b8e0(this->f0x7e_8, this->f0xd4_16);
            this->f0xd4_16 = 0xffff;
        }
    }
    v2 = this->f0x72_16;
    if (v2 != 0xffff) {
        v3 = this->f0x7e_8;
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
        }
        sub_144dde700(((void *)(v5)), v3);
        this->f0x72_16 = 0xffff;
    }
    v6 = this->f0x74_16;
    if (v6 != 0xffff) {
        v7 = this->f0x7e_8;
        v8 = *(ptr_u *)&g_14ab73aa0;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v8)) + (uint64_t)v7 * 0x8ad0 + 0x8ab8);
        }
        sub_144dde700(((void *)(v9)), v7);
        this->f0x74_16 = 0xffff;
    }
    this->sub_145385d40();
    this->f0xc_32 = 0;
    v10 = this->f0x10_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

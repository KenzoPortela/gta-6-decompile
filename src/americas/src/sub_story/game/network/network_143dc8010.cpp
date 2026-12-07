#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc8010.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599c1c0.h"

struct class_146547050 *class_146547050::ctor()
{
    ((struct class_146547000 *)((struct class_146547000 *)this))->ctor();
    this->vt = ((struct class_146547050_vtbl *)((void *)&g_146547050));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_32 = 0;
    return this;
}

struct class_146547050 *class_146547050::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    this->vt = ((struct class_146547050_vtbl *)((void *)&g_146547050));
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 40;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = this->f0x2a_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x20_64;
        v8 = (uint64_t)((uint32_t)v6 << 3) * 5;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 40;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    this->vt = ((struct class_146547050_vtbl *)((void *)&g_146547000));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

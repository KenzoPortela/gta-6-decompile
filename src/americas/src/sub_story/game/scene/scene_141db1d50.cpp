#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141db1d50.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cda80 *class_1463cda80::ctor()
{
    struct class_1463cda80 *self = this;
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    uint16_t v4;

    self->vt = ((struct class_1463cda80_vtbl *)((void *)&g_1463cda80));
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 40) = 1;
    *(uint64_u *)(((char *)((void *)self)) + 48) = 50;
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 468) = 0;
    self->f0x1e8_16 = 0;
    self->f0x1ea_16 = 0;
    self->f0x1ec_16 = 0;
    self->f0x1ee_16 = 4096;
    v1 = sub_144d9c140(8, 0xa8000);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0xa8090);
    v4 = self->f0x1e2_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 168;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v6 + 160);
            if (v7 != 0) {
                ((fn_t)v7)((v6 + 15) & 0xfffffffffffffff0);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    self->f0x1d8_64 = v1;
    self->f0x1e0_32 = 0x10001000;
    memset(((char *)((void *)self)) + 496, 0, 264);
    self->f0x210_64 = (uint64_t)&self->f0x1d8_64;
    self->f0x230_64 = (uint64_t)&self->f0x1d8_64;
    self->f0x238_64 = (uint64_t)&self->f0x1d8_64;
    self->f0x268_64 = (uint64_t)&self->f0x1d8_64;
    return self;
}

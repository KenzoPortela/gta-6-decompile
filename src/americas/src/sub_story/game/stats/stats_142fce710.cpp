#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142fce710.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_1413bd210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145966b10.h"

struct class_1463b4710 *class_1463b4710::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1463b4710::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v7, v8, v9, v10;
    void *v4, *v5;
    struct s_142fce740_32 *v6;

    this->vt = ((struct class_1463b4710_vtbl *)((void *)&g_1463b4710));
    v1 = this->f0x58_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x50_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x58_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (void *)this->f0x68_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (struct s_142fce740_32 *)this->f0xd0_64;
    if (v6 != NULL) {
        if (v6->f0xa_16 != 0) {
            v7 = v6->f0x0_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
    }
    v8 = this->f0xd8_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 12);
    }
    sub_145966b10(((struct s_142fce6f0_0 *)(((char *)((void *)this)) + 160)));
    sub_145966b10(((struct s_142fce6f0_0 *)(((char *)((void *)this)) + 112)));
    if (this->f0x5a_16 != 0) {
        v9 = this->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x2a_16 != 0) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

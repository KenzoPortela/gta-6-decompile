#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257f440.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461fd800 *class_1461fd800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_1461fd800::dtor()
{
    struct class_1461fd800 *self = this;
    struct s_14257f700_0 *v1;
    struct s_14257f470_32 *v2;
    uint64_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v20, v23, v24, v26, v27;
    struct s_14257f470_33 *v4;
    struct s_14257f470_34 *v6;
    void *v15, *v19, *v22, *v25;
    uint32_t v16;
    uint16_t v21;

    self->vt = ((struct class_1461fd800_vtbl *)((void *)&g_1461fd800));
    sub_141d3f6b0(self);
    sub_141d3f6b0(((struct class_1461fd800 *)(((char *)((void *)self)) + 192)));
    v1 = (struct s_14257f700_0 *)self->f0xe0_64;
    if (v1 != NULL) {
        sub_14257f700(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
    }
    v2 = (struct s_14257f470_32 *)self->f0x148_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_14257f470_33 *)self->f0x140_64;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_14257f470_34 *)self->f0x138_64;
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
    }
    v8 = self->f0x1b0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = self->f0x1b8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    self->f0x12c_32 = 0;
    v10 = self->f0x130_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    self->f0x128_32 = 0;
    self->f0x130_64 = 0;
    self->f0xc0_64 = (uint64_t)&g_1461ae0e0;
    sub_141d3f6b0(((struct class_1461fd800 *)(((char *)((void *)self)) + 192)));
    if (self->f0xd2_16 != 0) {
        v11 = self->f0xc8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    v12 = self->f0xb0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint128_u *)&self->f0xb0_64 = 0;
    v13 = self->f0xa0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint128_u *)&self->f0xa0_64 = 0;
    if (self->f0x42_16 != 0) {
        v14 = self->f0x38_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v15 = (void *)self->f0x30_64;
    v16 = self->f0x2c_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 5;
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            if (*(uint16_u *)(((char *)(v19)) + 10) == 0) goto continue_b35;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b35:
            v18 = v18 + 32;
        } while (v17 != v18);
        v15 = (void *)self->f0x30_64;
    }
    self->f0x2c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    v21 = self->f0x22_16;
    if (v21 != 0) {
        v22 = (void *)self->f0x18_64;
        v23 = (uint32_t)v21 << 5;
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (*(uint16_u *)(((char *)(v25)) + 10) == 0) goto continue_b44;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b44:
            v24 = v24 + 32;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    self->vt = ((struct class_1461fd800_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(self);
    if (self->f0x12_16 != 0) {
        v27 = self->f0x8_64;
        if (v27 != 0) {
            sub_144d9c130(v27); return;
        }
    }
    return;
}

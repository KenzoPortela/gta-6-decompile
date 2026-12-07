#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd86c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1466e57b0 *class_1466e57b0::ctor()
{
    struct class_1466e57b0 *self = this;
    uint64_t v1, v4, v5, v11;
    uint32_t v2, v10;
    void *v3, *v6, *v9;
    struct s_1450caf90_0 *v7;
    struct s_1450cb0e0_0 *v8;

    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->vt = ((struct class_1466e57b0_vtbl *)((void *)&g_1466e57b0));
    self->f0x28_64 = 0;
    self->f0x31_64 = 0;
    self->f0x3c_32 = 0xffffffff;
    *(v256_u *)&self->f0x40_32 = v256(0, 0, 0, 0);
    v1 = sub_144d9c140(8, 320);
    v2 = self->f0x44_32;
    v3 = (void *)self->f0x48_64;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b11;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            *(ptr_u *)v6 = v7;
            if (v7 != NULL) {
                sub_1450caf90(v7, v6);
            }
        continue_b11:
            v5 = v5 + 8;
        } while (v4 != v5);
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v3 = (void *)self->f0x48_64;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    self->f0x48_64 = v1;
    self->f0x40_32 = 40;
    if (self->f0x50_32 > 4) {
        return self;
    }
    v9 = (void *)sub_144d9c140(16, 80);
    v10 = self->f0x54_32;
    if (v10 != 0) {
        memcpy(v9, ((void *)(self->f0x58_64)), (uint64_t)v10 << 4);
    }
    v11 = self->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    self->f0x58_64 = (uint64_t)v9;
    self->f0x50_32 = 5;
    return self;
}

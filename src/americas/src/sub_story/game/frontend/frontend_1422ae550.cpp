#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ae550.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7a70.h"
#include "americas/src/sub_story/game/scene/scene_141fbeca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/stats/stats_145897670.h"

struct class_146597d30 *class_146597d30::deleting_dtor_2(uint32_t a2)
{
    struct class_146597d30 *self = this;
    void *v1, *v2;
    uint64_t v3, v5, v9, v10, v11, v13, v14;
    uint32_t v4, v6, v12;
    struct s_1422ae550_32 *v7, *v8;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = ((char *)((void *)self)) + 120;
    sub_145897790(((struct class_146568950 *)(v1)));
    self->f0x70_64 = (uint64_t)&g_1461a4c28;
    sub_145897790(((struct class_146568950 *)(v1)));
    self->f0x70_64 = (uint64_t)&g_1461a4c30;
    while (self->f0xa8_32 != 0) {
        local_38 = 0;
        sub_145272ec0(((struct class_146568950 *)(v1)), &local_38, local_30);
        v2 = (void *)local_38;
        if (v2 != NULL) {
            VCALL(v2, 6)(v2);
            sub_140440100(((struct class_146568950 *)(v1)));
        }
    }
    sub_141ba7a70(((struct class_146568950 *)(v1)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)self)) + 64)));
    v3 = self->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x48_64 = 0;
    v4 = self->f0x30_32;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct s_1422ae550_32 *)(*(ptr_u *)(self->f0x28_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b12;
            do {
                v8 = (struct s_1422ae550_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v7 = v8;
            } while (v7 != NULL);
            v6 = self->f0x30_32;
        continue_b12:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v9 = self->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    self->f0x28_64 = 0;
    self->f0x38_32 = 0;
    self->f0x30_32 = 0;
    if (self->f0x22_16 != 0) {
        v10 = self->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    self->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v11 = sub_144de8620();
    if (v11 == self->f0x8_64) {
        v12 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            v13 = sub_144de8620();
            v14 = atomic_cas64((uint64_t)&self->f0x8_64, v13, 0xffffffffffffffff);
            self->vt->vf8(self);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 224);
    }
    return self;
}

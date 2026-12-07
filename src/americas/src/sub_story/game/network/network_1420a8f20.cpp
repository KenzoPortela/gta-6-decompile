#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_1413363b0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int32_t class_146597c20::vf2()
{
    struct class_146597c20 *self = this;
    uint64_t v1, v3;
    uint32_t v2;
    struct class_14663bde0 *v4;

    sub_145392460();
    v1 = self->f0xe0_64;
    if (v1 != 0) {
        v2 = 1;
        for (;;) {
            sub_144e8abe0(((struct s_140b96f50_2 *)(self->f0xd8_64 + (v1 << 6) - 64)));
            v1 = self->f0xe0_64;
            if (v1 > v2) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
        if (v1 != 0) {
            if (self->f0xe8_64 >= 2) {
                v3 = self->f0xd8_64;
                if (v3 != 0) {
                    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v4->vt->vf12__purecall(v4, v3);
                    self->f0xd8_64 = 0;
                }
                self->f0xe8_64 = 0;
            }
        }
    }
    self->f0xe0_64 = 0;
    *(uint64_u *)(self->f0x8_64 + 80) = 0;
    *(uint128_u *)&self->f0x8_64 = 0;
    return 0;
}

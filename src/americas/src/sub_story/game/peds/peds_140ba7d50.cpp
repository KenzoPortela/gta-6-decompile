#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba7d50.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bd50.h"

uint64_t class_1461aa0e0::vf8(struct class_1463178b0 *a2)
{
    struct class_1461aa0e0 *self = this;
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a2->vt->vf1(a2, &local_2c);
    sub_140ba7e30(&local_30);
    v2 = local_2c;
    if (v2 == local_30) {
        v1 = sub_1406d3bd0(self->f0x128_32, a2->f0x10_32);
        if ((uint8_t)v1 != 0) {
            v1 = sub_14105bca0(self, ((struct s_140004ce0_1 *)(a2->f0x18_64)));
            a2->f0x20_8 = 1;
        }
    } else {
        sub_140ba7e40(&local_34);
        if (v2 == local_34) {
            v1 = sub_1406d3bd0(self->f0x128_32, a2->f0x10_32);
            if ((uint8_t)v1 != 0) {
                sub_14067b3e0(((struct class_14639df50 *)(a2)), ((char *)((void *)self)) + 64);
            }
        } else {
            sub_140ba7e50(&local_38);
            if (v2 == local_38) {
                v3 = a2->f0x10_32;
                v1 = sub_1406d3bd0(self->f0x128_32, v3);
                if ((uint8_t)v1 != 0) {
                    a2->f0x18_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x40_64, 2))(((char *)((void *)self)) + 64, v3);
                    v1 = sub_14105bd50(self);
                }
            }
        }
    }
    return v1;
}

void sub_140ba7e30(void *a1)
{
    *(uint32_u *)a1 = 0xad5ad73a;
    return;
}

void sub_140ba7e40(void *a1)
{
    *(uint32_u *)a1 = 0xaa93e523;
    return;
}

void sub_140ba7e50(void *a1)
{
    *(uint32_u *)a1 = 0xe2408730;
    return;
}

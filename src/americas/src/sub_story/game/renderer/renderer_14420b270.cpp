#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b270.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140355c70.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void class_1465bd4f0::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v6, *v12;
    uint32_t v2, v9, v10;
    uint64_t v3, v5, v11;
    struct s_14420b270_32 *v7;
    struct s_1415480b0_0 *v8;
    uint8_t local_88[64];

    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            if ((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    this->vt->vf7__purecall(this, local_88);
    v8 = (struct s_1415480b0_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_141547ca0(v8, ((void *)(a2)), a3, local_88);
    }
    v9 = this->f0x64_32;
    if (v9 == this->f0x60_32) {
        v10 = v9 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)this)) + 96, (v9 > 1 ? v10 : 1) + v9, (uint8_t)v10);
        v11 = this->f0x64_32;
    } else {
        v11 = v9;
    }
    v12 = (void *)this->f0x68_64;
    this->f0x64_32 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v8;
    sub_141547c60(this->f0x64_32, ((void *)(this->f0x68_64)));
    return;
}

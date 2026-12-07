#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433fc740.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/control/control_1433f9190.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"

uint64_t class_146401620::vf7(uint8_t a2)
{
    uint8_t v1, v4, v7, v10, v11, v13, v14, v15;
    uint32_t v2, v9;
    struct s_1433fc740_32 *v3;
    void *v5;
    struct s_145146220_0 *v6;
    uint64_t v8, v12;
    struct s_144d9e2f0_0 *v16;
    struct s_144e4e250_0 *v17;

    if ((uint8_t)sub_1425e0120(this->f0x18_8, a2) == 0) {
        v1 = this->f0x11_8;
        if (!(((uint32_t)v1 >> ((uint32_t)a2 & 0x1f)) & 1)) {
            return v1;
        }
        v2 = 1;
        v3 = (struct s_1433fc740_32 *)this->f0x8_64;
        v4 = 0;
        v5 = ((char *)((void *)this)) + 17;
    } else {
        v3 = (struct s_1433fc740_32 *)this->f0x8_64;
        v6 = (struct s_145146220_0 *)v3->f0xa0_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_145146220(v6, 1) != 0) {
                this->f0x1a_8 = 1;
                v7 = 1;
                goto L_b8;
            }
        }
        if ((uint8_t)sub_145146320() == 0) {
            v7 = this->f0x1a_8;
        } else {
            this->f0x1a_8 = 1;
            v7 = 1;
        }
    L_b8:
        v8 = sub_144ee2e60(v3, 32);
        v9 = a2;
        v10 = ((uint8_t)v8 ^ 1) & v7;
        v4 = v10;
        this->f0x19_8 = v10 != 0 ? v9 : 254;
        if (v10 == (uint8_t)(((uint32_t)this->f0x11_8 >> (v9 & 0x1f)) & 1)) {
            if (v10 != 0) goto L_b14;
            return a2;
        }
        v2 = 1;
        v5 = ((char *)((void *)this)) + 17;
    }
    v11 = v2 << (a2 & 0x1f);
    ((void (*)(FD_ANYARGS))sub_144ffb0b0)(sub_145306040(((void *)(v3->f0x8_64)), a2), 0x5ecf2349, v4,   &v12);
    v13 = *(uint8_t *)v5;
    if (v4 == 0) {
        v14 = v13 & ~v11;
        *(uint8_t *)v5 = v14;
        return (v12 & 0xffffffffffffff00) | v14;
    }
    this->f0x11_8 = v13 | v11;
    v7 = this->f0x1a_8;
L_b14:
    v15 = 1;
    if ((v7 & 1) != 0) {
        v16 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 0x859c23ff, 0, 1);
        if (v16 != NULL) {
            v15 = (uint8_t)sub_14171b0b0(v16);
        }
    }
    v17 = (struct s_144e4e250_0 *)sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), a2);
    return sub_144e4e150(v17, 0x2a32e124, v15 & this->f0x1a_8);
}

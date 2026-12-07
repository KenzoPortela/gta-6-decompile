#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433fcaa0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1403d5a80.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/audio/audio_144787580.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"

void class_146401b60::vf7(uint8_t a2)
{
    uint8_t v1, v3, v4, v5, v6;
    bool v2;
    struct s_144787580_0 *v7;
    uint64_t v8, v9, v13;
    void *v10, *v14, *v15;
    uint32_t v11;
    int32_t v12;
    uint32_t local_34;

    if (a2 != 3) {
        return;
    }
    v1 = this->f0x120_8;
    v2 = this->f0x118_32 == 0;
    if (v2) {
        v3 = v1;
    } else {
        v4 = v1 | 1;
        this->f0x120_8 = v4;
        v3 = v4;
    }
    v5 = v3 & 1;
    if ((this->f0x11_8 & 8) >> 3 == v5) {
        if (v5 == 0) goto L_b10;
    } else {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3))), 0xa5945576, v5);
        v6 = this->f0x11_8;
        if (v5 == 0) {
            this->f0x11_8 = v6 & 0xf7;
            v3 = this->f0x120_8;
            goto L_b10;
        }
        this->f0x11_8 = v6 | 8;
    }
    v7 = (struct s_144787580_0 *)sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3);
    if (v2) {
        v8 = 0xb54c8c11;
        v9 = 0;
    } else {
        this->f0x118_32 = this->f0x118_32 - 1;
        v10 = ((char *)((void *)this)) + 32;
        v11 = this->f0x114_32;
        v12 = v11 != 2 ? v11 + 1 : 0;
        this->f0x114_32 = v12;
        v13 = (int64_t)v12 * 80;
        sub_144e4e150(v7, 0xb54c8c11, 1);
        v14 = ((char *)(v10)) + v13;
        v15 = ((char *)(v14)) + 16;
        sub_144e4e150(v7, 0x3c447664, *(uint8_t *)(((char *)(v14)) + 60));
        sub_144fe4690(v7, 0x8a9c2735, v15);
        sub_144fe4690(v7, 0x6d2cf389, ((char *)(v14)) + 32);
        sub_1403d5a80(&local_34, *(uint64_u *)(((char *)(v14)) + 48));
        sub_141b2fb80(v7, 0xff2c42e0, local_34);
        sub_144e4e110(v7, 0xadc477c8, *(uint32_u *)(((char *)(v14)) + 56));
        v8 = 0x72905540;
        v9 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 61);
    }
    sub_144e4e150(v7, v8, v9);
    this->f0x10_8 = this->f0x10_8 | 8;
    return;
L_b10:
    this->f0x120_8 = v3 & 0xfe;
    this->f0x10_8 = this->f0x10_8 & 0xf7;
    return;
}

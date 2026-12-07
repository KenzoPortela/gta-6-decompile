#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400481d0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

struct s_1400481d0_1 *class_14669a6e0::vf6(struct s_1400481d0_1 *a2, int16_t a3)
{
    struct s_1400481d0_32 *v1, *v3, *v4;
    uint64_t v2, v5;
    struct s_1400481d0_33 *v6;
    int16_t v7;
    bool v8;

    v1 = (struct s_1400481d0_32 *)this->f0x10_64;
    v2 = VCALL(v1, 22)(v1);
    v3 = (struct s_1400481d0_32 *)this->f0x8_64;
    if (v3 == NULL) {
        v4 = v3;
    } else {
        v4 = (struct s_1400481d0_32 *)this->f0x10_64;
    }
    if ((uint8_t)v2 == 0 || v4 == NULL) {
        if (a3 != 0) goto L_14004824a;
        v5 = sub_144e05fa0(((struct class_146699e40 *)(v3)));
    } else {
        v6 = (struct s_1400481d0_33 *)v4->f0x1a8_64;
        v7 = v6->f0x34_16;
        v8 = v7 == a3;
        if (v7 <= a3) {
            if (!v8) goto L_14004824a;
            v5 = sub_144e05fa0(((struct class_146699e40 *)(v3)));
        } else {
            v5 = sub_14010a630(v4, *(uint32_u *)(v6->f0x20_64 + (int64_t)a3 * 112 + 8));
        }
    }
    a2->f0x0_64 = (uint64_t)this;
    a2->f0x8_32 = v5;
    return a2;
L_14004824a:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    return a2;
}

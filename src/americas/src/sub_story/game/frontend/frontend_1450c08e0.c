#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1450c08e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int8_t sub_1450c08e0(struct s_1450c08e0_0 *a1)
{
    uint32_t v1, v5, v6;
    void *v2;
    uint64_t v3, v4, v7, v8, v9;
    uint8_t local_30[16];

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 36;
        v3 = v1;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v2 - 4);
            if (__builtin_expect(!!(v5 == 0), 0)) {
                if (*(uint32_u *)v2 == 0) break;
            } else {
                sub_140073530(local_30, v5, *(uint32_u *)v2);
                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0) break;
                v3 = a1->f0x18_32;
            }
            v4 = v4 + 1;
            v2 = v2 + 16;
            if (v4 >= (uint32_t)v3) goto L_b1;
        }
        return 0;
    }
    v3 = v1;
L_b1:
    v6 = a1->f0x224_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v7 = ((uint64_t)v6 << 4) - 16;
    v8 = 0;
    for (;;) {
        v9 = sub_144d9db40(*(uint64_u *)((void *)a1 + v8 + 552));
        if ((uint8_t)v9 == 0) {
            return v9;
        }
        if (v7 == v8) {
            return v9;
        }
        v8 = v8 + 16;
    }
}

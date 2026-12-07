#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/system/system_144e37090.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4cd00.h"

void sub_1400bcb20(struct s_1400bcb20_0 *a1)
{
    uint32_t v1, v2, v3, v7, v11, v13;
    void *v4, *v8, *v12;
    uint64_t v5, v6, v9, v10, v14, v15;

    v1 = *(uint32_u *)&g_14a94378c;
    v2 = atomic_xchg32((uint64_t)&a1->f0x68_32, v1);
    if (v2 == v1) {
        return;
    }
    v3 = a1->f0x44_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x48_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            sub_144f4c870(*(uint64_u *)(v4 + v6));
            v6 = v6 + 8;
        } while (v5 != v6);
        v7 = a1->f0x44_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x48_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                sub_144f4cd00(*(uint64_u *)(v8 + v10));
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    }
    if ((uint8_t)sub_143b669f0(a1) == 0) {
        v11 = a1->f0x44_32;
        v12 = (void *)a1->f0x48_64;
    } else {
        v13 = a1->f0x44_32;
        v12 = (void *)a1->f0x48_64;
        if ((uint8_t)sub_144e37090(v13, v12) == 0) {
            v11 = v13;
        } else {
            sub_144ed4d10(a1);
            v11 = a1->f0x44_32;
            v12 = (void *)a1->f0x48_64;
        }
    }
    if (v11 != 0) {
        v14 = (uint64_t)v11 << 3;
        v15 = 0;
        do {
            sub_144f4c940(*(uint64_u *)(v12 + v15));
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    return;
}

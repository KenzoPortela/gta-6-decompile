#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141534930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_142f80fd0.h"

uint64_t class_1463b6628::vf1()
{
    uint64_t v1;

    v1 = sub_141534960(((struct s_1403c5660_0 *)(this->f0x20_64)));
    if (__builtin_expect(!!(this->f0x28_8 == 1), 0)) {
        return sub_142f80fd0(((struct s_1403c5660_0 *)(this->f0x20_64)));
    }
    return v1;
}

uint64_t sub_141534960(struct s_141534960_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_141534960_32 *v2;
    uint64_t v5;
    void *v8, *v9;

    a1->f0x8_64 = a1->f0x8_64 & 0xffffffc000000000;
    a1->f0x4c_32 = 0;
    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0xffffffc000000000;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        v5 = v3;
    } else {
        v6 = v2->f0x30_32;
        v7 = v4 & v6;
        if (v7 != v6) {
            v5 = v3;
        } else {
            v8 = (void *)v2->f0x0_64;
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + v3 * v2->f0x8_32;
                return VCALL(v9, 70)(v9, v8, v7);
            }
            v5 = v3;
        }
    }
    return v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142011140.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1463e2290 *class_1463e2290::ctor(struct class_1463e82c0 *a2)
{
    uint32_t v1, v2, v6;
    struct s_142011140_32 *v3;
    uint64_t v4, v8, v9;
    int32_t v5;
    void *v7;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e2290_vtbl *)((void *)&g_1463e2290));
    v2 = a2->f0x14_32;
    if (v2 == 0) {
        return this;
    }
    v3 = (struct s_142011140_32 *)a2->f0x18_64;
    v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
    v5 = 0;
    do {
        v6 = v3->f0x4_32;
        if (v6 == 0) goto continue_b7;
        v7 = (void *)v3->f0x8_64;
        v8 = (uint64_t)v6 << 2;
        v9 = 0;
        do {
            if (v5 <= 3) {
                *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v5 << 2) + 40) = *(uint32_u *)(((char *)(v7)) + v9);
                v5 = v5 + 1;
            }
            v9 = v9 + 4;
        } while (v8 != v9);
    continue_b7:
        v3 = ((struct s_1400095e0_32 *)(((char *)((void *)v3)) + 16));
    } while ((uint64_t)v3 != v4);
    return this;
}

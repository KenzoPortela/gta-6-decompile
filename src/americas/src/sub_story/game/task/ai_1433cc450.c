#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433cc450.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1441ad380.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"

void sub_1433cc450(struct class_1463fc300 *a1)
{
    struct s_140e40da0_1 *v1;
    struct class_1465b2600 *v2;
    struct class_1465b26a0 *v3;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v6, v7;
    uint8_t local_b8[152];

    v1 = (struct s_140e40da0_1 *)a1->f0x740_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1441ad380(v1, (void *)a1 + 896) == 0) {
        return;
    }
    sub_140e40da0(a1, a1->f0x740_64);
    v2 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v2 != NULL) {
        sub_140e40da0(a1, v2);
    }
    v3 = (struct class_1465b26a0 *)a1->f0x750_64;
    if (v3 != NULL) {
        sub_140e40da0(a1, v3);
    }
    v4 = a1->f0x75c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x760_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            sub_140e40da0(a1, *(uint64_u *)(v5 + v7));
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    sub_145416810(local_b8);
    v8 = (void *)a1 + 1040;
    memcpy(v8, local_b8, 144);
    sub_140e41720(a1, v8);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e8370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t class_1464a6520__vf170(uint64_t a1, struct s_1412e8370_1 *a2, uint32_t a3)
{
    if (a2 != NULL) {
        if (a3 != 4) {
            return sub_1412e8390(a2->f0x9c_32, a3);
        }
    }
    return 0;
}

void *sub_1412e8390(uint32_t a1, uint32_t a2)
{
    void *v1;
    struct s_1412e8390_32 *v2;

    v1 = (void *)sub_1450da490(a1);
    if (v1 != NULL) {
        v2 = (struct s_1412e8390_32 *)sub_1412e83e0(v1, a2);
        if (v2 != NULL) {
            if (sub_1412eaae0(v2->f0x80_64) == 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void *sub_1412e83e0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1412e83e0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 4064);
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a9fe0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = NULL;
    } else {
        v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v6;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa210.h"
#include "americas/src/sub_story/game/scene/scene_1456b56d0.h"

void *sub_1452b35c0(struct s_1452b35c0_0 *a1, void *a2)
{
    uint32_t v1, v7, v10, v11;
    uint64_t v2, v5, v6, v8;
    uint8_t v3;
    struct s_1452b35c0_32 *v4;
    struct s_1452b35c0_33 *v9;
    uint64_t local_48;

    v1 = a1->f0x570_32;
    if ((int32_t)v1 < 1) {
        return NULL;
    }
    v2 = 0;
    v3 = 1;
    for (;;) {
        v4 = (struct s_1452b35c0_32 *)sub_144ffa210(a1, v2);
        v5 = *(uint64_u *)(v4->f0x0_64 + 16);
        if (v5 != (uint64_t)class_1462ea990__vf2) {
            local_48 = (uint64_t)v4;
            v6 = ((fn_t)v5)(v4);
        } else {
            v7 = v4->f0xc0_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b7;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) goto continue_b7;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v11 = v9->f0x30_32;
            v6 = (((v7 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64;
        }
        if (v6 == (uint64_t)a2) {
            return (void *)v4;
        }
    continue_b7:
        v2 = v3;
        if (v1 > v3) {
            v3 = v2 + 1;
        } else {
            break;
        }
    }
    return NULL;
}

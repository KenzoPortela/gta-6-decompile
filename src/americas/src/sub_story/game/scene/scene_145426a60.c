#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145426a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"

void *sub_145426a60(struct s_14093e180_1 *a1)
{
    uint16_t v1;
    struct s_145426a60_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7, *v9, *v10, *v11;
    uint32_t local_c;

    sub_14093e180(&local_c, a1, 9);
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = local_c;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_145426a60_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (void *)v2 + ((uint32_t)v1 << 4);
    if (v5 != v9 && v5->f0x0_32 == v3) {
        v10 = (void *)v5->f0x8_64;
        if (v10 != NULL) {
            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x77b14c55, v9, v4)   != 0 ? v10 : NULL;
            return v11;
        }
    }
    return NULL;
}

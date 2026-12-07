#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145426940.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

void *sub_145426940(void)
{
    uint16_t v1;
    struct s_145426940_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6, *v8, *v9;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 > 0x30a3c1ba ? v5 : ~v5 + v3;
        v4 = (struct s_145426940_32 *)(v7 < 0x30a3c1bb ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == 0x30a3c1bb) {
        v8 = (void *)v4->f0x8_64;
        if (v8 != NULL) {
            v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x77b14c55, v3, v5)   != 0 ? v8 : NULL;
            return v9;
        }
    }
    return NULL;
}

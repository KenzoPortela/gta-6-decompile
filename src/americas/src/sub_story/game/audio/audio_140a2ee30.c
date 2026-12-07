#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a2ee30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"

int8_t sub_140a2ee30(struct s_140ce82a0_0 *a1, struct s_140ce82a0_2 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_140a2ee30_32 *v2, *v4;
    uint64_t v3, v5, v9;
    void *v6;
    uint32_t v7;
    struct s_140a2ee30_33 *v8;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = (struct s_140a2ee30_32 *)(v7 < a3 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a3) {
        v8 = (struct s_140a2ee30_33 *)v4->f0x8_64;
        if (v8 != NULL) {
            v9 = sub_140ce82a0(a1, v8->f0x48_32, a2, 0);
            if (((uint8_t)v9 & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

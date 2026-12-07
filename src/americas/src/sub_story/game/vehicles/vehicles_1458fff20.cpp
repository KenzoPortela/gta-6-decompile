#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c178b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

uint64_t sub_1458fff20(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_141c178b0_0 *v1;

    v1 = (struct s_141c178b0_0 *)sub_1458fff60(a1);
    if (v1 != NULL) {
        v1 = (struct s_141c178b0_0 *)sub_141c178b0(v1, a2, a3, -1.0f, a4);
    }
    return (uint64_t)v1;
}

void *sub_1458fff60(uint32_t a1)
{
    struct s_1458fff60_32 *v1;
    struct class_14665a300 *v2;
    uint16_t v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_1458fff60_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0xf8_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a300 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 208, 16, 0);
            if (v2 != NULL) {
                v2->f0xc8_64 = 0;
                *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 72) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
                ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
                v2->vt = ((struct class_14665a300_vtbl *)((void *)&g_14665a300));
                v3 = v1->f0xf8_16;
                if (v3 != v1->f0xfa_16) {
                    v4 = v3;
                } else {
                    sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v1)) + 240)), (uint64_t)v3 + 16, v3);
                    v4 = v1->f0xf8_16;
                }
                v5 = (void *)v1->f0xf0_64;
                v1->f0xf8_16 = v4 + 1;
                *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v2;
                ((void (*)(FD_ANYARGS))sub_1453f8e30)(v2, __noarg);
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

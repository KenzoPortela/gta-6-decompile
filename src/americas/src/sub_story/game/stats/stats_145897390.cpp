#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/scene/scene_141d97b50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

void *sub_145897390(uint32_t a1)
{
    struct s_145897390_32 *v1;
    struct class_14665a3f0 *v2;
    uint16_t v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_145897390_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0x28_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a3f0 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 200, 16, 0);
            if (v2 != NULL) {
                *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 72) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
                ((struct class_146659760 *)((struct class_146659760 *)v2))->ctor();
                v2->vt = ((struct class_14665a3f0_vtbl *)((void *)&g_14665a3f0));
                v3 = v1->f0x28_16;
                if (v3 != v1->f0x2a_16) {
                    v4 = v3;
                } else {
                    sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v1)) + 32)), (uint64_t)v3 + 16, v3);
                    v4 = v1->f0x28_16;
                }
                v5 = (void *)v1->f0x20_64;
                v1->f0x28_16 = v4 + 1;
                *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v2;
                ((void (*)(FD_ANYARGS))sub_1453f8e30)(v2, __noarg);
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

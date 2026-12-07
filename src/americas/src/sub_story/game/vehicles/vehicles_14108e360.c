#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e360.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"

int8_t sub_14108e360(struct s_14108e360_0 *a1, struct s_14108e360_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct class_1463ce850 *v2;
    uint64_t v3, v6;
    void *v4;
    struct class_1463ce850 *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9b1b48;
        v3 = v2->vt->vf11(v2, v1);
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)(a2->f0x28_64 + 56) + 152);
            v5 = *(ptr_u *)&g_14a9b1b48;
            v6 = v5->vt->vf22(v5, *(uint64_u *)(v4 + ((uint64_t)*(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16), v3, a3);
            a1->f0x0_64 = v6;
            return 1;
        }
    }
    return 0;
}

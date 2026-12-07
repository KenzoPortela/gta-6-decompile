#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fa4d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_141fa4d70(struct s_141fa4d70_0 *a1)
{
    struct s_141fa4d70_32 *v1;
    uint64_t v2;
    struct s_144ef3fe0_0 *v3;
    struct class_1462b03e0 *v4;
    v256_t v5, v6;
    uint8_t local_158[80];
    uint8_t local_108[240];

    v1 = (struct s_141fa4d70_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if ((*(uint8_t *)(v2 + 109) & 0x40) != 0 || (*(uint8_t *)(v2 + 249) & 0x40) != 0) {
        *(uint128_t *)&local_158[32] = *(uint128_t *)(((char *)((void *)a1)) + 16);
        *(uint128_t *)&local_158[48] = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint32_u *)&local_158[64] = a1->f0x30_32;
        *(uint8_t *)&local_158[68] = 0;
        *(uint8_t *)&local_158[71] = a1->f0x36_8;
        *(uint8_t *)&local_158[70] = a1->f0x35_8;
        *(uint8_t *)&local_158[69] = a1->f0x34_8;
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(local_158)), 2);
        v3 = (struct s_144ef3fe0_0 *)a1->f0x8_64;
        if (v3 != NULL) {
            sub_1402a6520(v3, ((struct s_14007c4d0_32 *)(&local_158[16])), 0);
        }
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_108))->ctor();
        v5 = *(v256_u *)local_158;
        v6 = *(v256_u *)&local_158[48];
        *(v256_u *)&local_108[192] = *(v256_u *)&local_158[32];
        *(v256_u *)&local_108[160] = v5;
        *(v256_u *)&local_108[208] = v6;
        *(uint32_u *)&local_108[16] = 506;
        *(ptr_u *)local_108 = (void *)&g_1462b4dd0;
        v4->vt->vf1(v4, local_108, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    }
    return;
}

struct class_1462b4dd0 *class_1462b4dd0::vf1()
{
    struct class_1462b4dd0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462b4dd0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b4dd0_vtbl *)((void *)&g_1462b5240));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 208) = v3;
        v1->f0x10_32 = 506;
        v1->vt = ((struct class_1462b4dd0_vtbl *)((void *)&g_1462b4dd0));
    }
    return v1;
}

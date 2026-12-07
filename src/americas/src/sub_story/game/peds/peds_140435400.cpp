#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435400.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_140435400(struct s_140435400_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;
    uint8_t local_a1[89];
    uint8_t local_48[32];

    if (__builtin_expect(!!(a2 < 0), 0)) {
        ((struct class_1465b8610 *)((struct class_1465b8610 *)a1))->vf2(((struct s_140003fc0_0 *)(a1->f0x198_64)), ((struct s_140003fc0_0 *)(a1->f0x1a8_64))); return;
    }
    v1 = (uint64_t)(uint32_t)(a2 + 1) * 784;
    v3 = v1 + a1->f0x1a8_64;
    v2 = a1->f0x198_64 + v1;
    v4 = *(ptr_u *)(*(uint64_u *)(((char *)(sub_144e3bfa0(((char *)((void *)a1)) + 344))) + 8) + ((uint64_t)(uint32_t)a2 << 3));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 0), 0)) {
        VCALL(v4, 18)(v4, v2, v3); return;
    }
    v5 = (uint64_t)local_a1 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = a1;
    }
    *(ptr_u *)&local_a1[65] = (void *)sub_1441f87a0;
    *(ptr_u *)&local_a1[73] = (void *)sub_1401167b0;
    *(uint64_u *)local_48 = v5;
    *(ptr_u *)&local_48[8] = (void *)sub_1441f87a0;
    *(ptr_u *)&local_a1[81] = (void *)sub_144e89130;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_144e89130;
    VCALL(v4, 2)(v4, v2, v3, local_48);
    v6 = *(uint64_u *)&local_a1[81];
    if (v6 != 0) {
        ((fn_t)v6)(v5);
    }
    return;
}

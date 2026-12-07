#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145877270.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79280.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79360.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b795a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145877270(struct s_145877270_0 *a1, uint64_t a2, struct s_1458772c0_2 *a3, uint64_t a4)
{
    struct s_145877270_32 *v1;
    uint64_t v2;

    v1 = (struct s_145877270_32 *)a1->f0x0_64;
    v2 = sub_1458772c0(v1, (uint64_t)a1->f0x8_32 * 3096 + v1->f0x31a8_64, a3, a4);
    sub_141b79360((uint64_t)a1->f0x8_32 * 3096 + v1->f0x31a8_64);
    return v2;
}

int32_t sub_1458772c0(struct s_1458772c0_0 *a1, struct s_1458772c0_1 *a2, struct s_1458772c0_2 *a3, uint64_t a4)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_c70[16];
    uint8_t local_c60[3105];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    if (a3 != NULL) {
        v2 = a3->f0x78_8;
        if (v2 != 0) {
            sub_141b795a0(local_c60);
            sub_141b79280(local_c60, a2);
            *(uint64_u *)&local_c60[3096] = 0;
            *(uint64_u *)local_c70 = a3->f0x0_64;
            *(uint64_u *)&local_c70[8] = a4;
            *(uint8_t *)&local_c60[3104] = (v2 & 0xfe) == 2;
            sub_1458773a0((void *)a1 + 0x3198, local_c70);
            v3 = (a4 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v3;
        }
    }
    if ((a2->f0xc14_8 & 1) == 0) {
        a1->f0x8_32 = 0xffffffff;
        a1->f0x4_32 = 2;
    }
    if (a4 != 0) {
        sub_14186c9c0(a4);
    }
    v3 = 0;
    sub_144d9dab0(v1);
    return v3;
}

void sub_1458773a0(struct s_1458773a0_0 *a1, struct s_1458773a0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_141b79390(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 3128;
    *(uint128_u *)v4 = *(uint128_u *)a2;
    ((struct s_141b79280_0 * (*)(FD_ANYARGS))sub_141b79280)(v4 + 16, (void *)a2 + 16, __noarg);
    *(uint64_u *)(v4 + 3112) = a2->f0xc28_64;
    *(uint8_t *)(v4 + 3120) = a2->f0xc30_8;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496ed10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"

void sub_14496ed10(struct s_1408c8140_0 *a1, struct s_14496ed10_1 *a2, uint64_t a3)
{
    if (a2 == NULL) {
        return;
    }
    sub_1408c8140(a1, a2->f0x10_64, a3); return;
}

void sub_14496ed20(void *a1)
{
    struct s_14496ed20_32 *v1;
    uint64_t v2, v5, v6;
    struct s_14496ed20_33 *v3;
    uint8_t v4;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496ed20_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    v4 = v2 <= (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & v4) != 1) {
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v6;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v6)) == 0) {
            v5 = v5 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v5) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14496ed20_33 *)local_8;
        }
    }
    sub_14496ed10(v3->f0x10_64, v1->f0x8_64, (v5 & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0));
    return;
}

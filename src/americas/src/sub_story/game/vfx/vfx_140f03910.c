#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"

void sub_140f03910(uint64_t a1, uint64_t a2, struct s_140f03910_2 *a3, uint64_t a4)
{
    struct s_140f03a40_0 *v1;
    struct s_140f03910_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_140f03a40_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_140f03a40(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140f03990(&local_10);
        return;
    }
    v2 = (struct s_140f03910_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140f03990(local_28);
    sub_140f03990(&local_10);
    return;
}

void sub_140f03990(void *a1)
{
    struct s_140f03990_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = (void *)v1 - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (!(((uint32_t)v3 >> 24) & 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(v4, v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

void sub_140f03a40(struct s_140f03a40_0 *a1, void *a2)
{
    struct s_140d04910_0 *v1;
    struct s_140f03a40_32 *v2;
    uint64_t local_30;

    v1 = (struct s_140d04910_0 *)a1->f0x40_64;
    local_30 = 0;
    if ((uint8_t)sub_140d04910(v1, &local_30, *(uint64_u *)sub_140f03ad0(v1), 0, 0) == 0) {
        v2 = (struct s_140f03a40_32 *)local_30;
        if (v2 != NULL) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
    } else {
        v2 = (struct s_140f03a40_32 *)local_30;
        v2->f0x40_64 = a1->f0x88_64;
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140f03990(a2);
    *(ptr_u *)a2 = v2;
    sub_140f03990(&local_30);
    return;
}

void *sub_140f03ad0(struct s_140f03ad0_0 *a1)
{
    struct s_141126d90_0 *v1;
    uint64_t v2, v4, v6;
    uint8_t v3;
    struct s_140f03ad0_32 *v5;
    uint8_t local_88[54];
    uint8_t local_52[34];
    uint8_t local_30[16];

    if (a1->f0x310_64 != 0) {
        return (void *)a1 + 784;
    }
    v1 = (struct s_141126d90_0 *)a1->f0x1c8_64;
    *(uint64_u *)&local_88[32] = 0x97985e97a18e9891;
    *(uint64_u *)&local_88[40] = 0xada799a98a63a1a2;
    *(uint64_u *)&local_88[45] = 0x3fabafaba1ada799;
    *(uint8_t *)&local_88[53] = 1;
    v2 = 0;
    v3 = 213;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    *(ptr_u *)local_30 = local_52;
    *(uint64_u *)&local_30[8] = strlen(local_52);
    v5 = (struct s_140f03ad0_32 *)sub_1411db8b0(a1, local_30, v1);
    if (a1->f0x310_64 != (uint64_t)v5) {
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_141213e30((void *)a1 + 784);
        a1->f0x310_64 = (uint64_t)v5;
    }
    if (*(uint8_t *)&local_88[53] == 1) {
        v6 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_88 + v6 + 75) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return (void *)a1 + 784;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e7320.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/system/system_14032a510.h"
#include "americas/src/sub_story/game/system/system_14032a610.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

void sub_1451e7320(struct s_1451e7320_0 *a1, struct s_1451e7460_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (void *)a5;
    *(uint64_u *)v1 = 0;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1451e73c0(a2, a3, a4, local_38) == 0) {
        v2 = 0;
    } else {
        sub_14032a610(local_48, local_38);
        if (*(uint64_u *)local_48 == 0 || *(uint64_u *)&local_48[8] == 0) {
            v3 = sub_14032a510(local_38);
            *(uint64_u *)v1 = v3;
            a1->f0x0_64 = *(uint64_u *)&local_38[16];
            a1->f0x8_64 = v3;
            return;
        }
        v2 = *(uint128_u *)local_48;
    }
    *(uint128_u *)a1 = v2;
    return;
}

int32_t sub_1451e73c0(struct s_1451e7460_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    struct s_1451e73c0_32 *v2;
    uint16_t v3, v4;
    uint64_t v5;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a3 > 3) {
        return 0;
    }
    v1 = *(ptr_u *)(a2 + ((uint64_t)a3 << 3) + 80);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)*(uint64_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if ((v2->f0x35_8 & 1) != 0) {
            v4 = v2->f0x30_8;
        } else {
            v4 = 0;
        }
    } else {
        v4 = v3;
    }
    v5 = sub_1451e7460(a1, sub_1451e7450(v2->f0x28_64, v2->f0x31_8), v4, (uint8_t)a3, a4);
    return v5;
}

void *sub_1451e7450(uint64_t a1, uint8_t a2)
{
    return (void *)((a2 & 0x20) == 0 ? a1 : 0);
}

int32_t sub_1451e7460(struct s_1451e7460_0 *a1, struct s_144db9200_0 *a2, uint16_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_1451e7460_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1451e7460_32 *)a5;
    v2 = (a3 != 0) & (a2 != NULL);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        v1->f0x0_64 = (uint64_t)a1;
        v1->f0x8_64 = (uint64_t)a2;
        v1->f0x18_16 = a3;
        v1->f0x1a_8 = a4;
        v1->f0x10_64 = sub_144db9180(a2, (uint32_t)a3 << 2, a1->f0x1b8_64);
    }
    return v3;
}

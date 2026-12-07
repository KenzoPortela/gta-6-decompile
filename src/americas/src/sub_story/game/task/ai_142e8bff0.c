#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e8bff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_142e8c240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142e8bff0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_142e8bff0_33 *v1;
    bool v2;
    uint64_t v3, v4, v5;
    uint8_t local_48[16];
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_142e8bff0_33 *)a5;
    v2 = v1 != NULL;
    if (v2 || *(uint32_u *)a1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_2c = 0;
        }
        if (v1 == NULL) {
            v3 = *(uint32_u *)a3;
            v4 = *(uint32_u *)a1;
            *(uint128_u *)local_48 = 0;
            v5 = (uint64_t)&local_2c;
        } else {
            local_2c = v1->f0xc_32;
            v3 = *(uint32_u *)a3;
            v4 = *(uint32_u *)a1;
            *(ptr_u *)&local_48[8] = (void *)v1 + 4;
            *(ptr_u *)local_48 = v1;
            v5 = (uint64_t)&local_2c;
        }
        sub_142e8c130(v4, v3, a4, v5, *(uint64_u *)local_48, *(uint64_u *)&local_48[8]);
    }
    if (!v2 && *(uint32_u *)a2 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_30 = 0;
    }
    if (v1 == NULL) {
        sub_142e8c1c0(*(uint32_u *)a2, a4, &local_30, 0);
    } else {
        local_30 = v1->f0xc_32;
        sub_142e8c1c0(*(uint32_u *)a2, a4, &local_30, (void *)v1 + 8);
        v1->f0xc_32 = *(uint32_u *)a4;
    }
    return;
}

void sub_142e8c130(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint8_t local_44[28];
    uint8_t local_28[32];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = a1;
    }
    if (v1 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)v1;
        *(uint32_u *)v1 = a2;
    }
    *(uint32_u *)local_44 = a1;
    *(uint32_u *)&local_44[4] = *(uint32_u *)a3;
    *(uint8_t *)&local_44[8] = v2 != NULL;
    *(uint32_u *)&local_44[12] = v3;
    *(uint32_u *)&local_44[16] = *(uint32_u *)a4;
    *(uint32_u *)&local_44[20] = a2;
    *(uint32_u *)&local_44[24] = v4;
    *(ptr_u *)local_28 = local_44;
    *(ptr_u *)&local_28[8] = (void *)sub_142e8c630;
    *(ptr_u *)&local_28[16] = (void *)sub_142e8c4a0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_28);
    return;
}

void sub_142e8c1c0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2;
    uint8_t local_3c[28];
    uint8_t local_20[32];

    if (a4 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)a4;
        *(uint32_u *)a4 = a1;
    }
    *(uint32_u *)local_3c = a1;
    *(uint32_u *)&local_3c[4] = *(uint32_u *)a2;
    *(uint8_t *)&local_3c[8] = a4 != NULL;
    *(uint32_u *)&local_3c[12] = v1;
    v2 = *(uint32_u *)a3;
    *(ptr_u *)local_20 = local_3c;
    *(ptr_u *)&local_20[8] = (void *)sub_142e8c240;
    *(ptr_u *)&local_20[16] = (void *)sub_142e8c4a0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    *(uint32_u *)&local_3c[16] = v2;
    *(uint64_u *)&local_3c[20] = 0;
    sub_1402e5b80(4, local_20);
    return;
}

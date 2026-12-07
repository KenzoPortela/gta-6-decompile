#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d0c560.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/task/ai_142838450.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/peds/peds_1459df040.h"
#include "americas/src/sub_story/game/streaming/streaming_145f3c870.h"

uint64_t class_14653ec90__vf1_off1(struct s_141d0c560_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v9;
    uint8_t v2;
    bool v3;
    uint64_t v6;
    struct s_1458356b0_0 *v8;
    struct s_1458356b0_0 *v10;
    uint8_t local_50[40];
    uint64_t local_28;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_142838bf0((void *)a1 + 160, v1);
    sub_14576ba30(a1, v1);
    *(ptr_u *)local_50 = a1;
    sub_1459df040(local_50);
    v2 = *(uint8_t *)(sub_144e59150(*(uint32_u *)(v1 + 156)) + 43);
    v3 = ((((v2 & 2) == 0) | v2) & 1) == 0;
    if (v3) {
        sub_1450bc1b0(&g_14a02dfc8, v1);
        v4 = v1 + 177;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x40;
    } else {
        v5 = v1 + 177;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xbf;
    }
    sub_143cb26e0(a1->f0x8_64);
    *(ptr_u *)local_50 = &local_28;
    *(ptr_u *)&local_50[8] = (void *)sub_143cb2730;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v6 = sub_1402e5b80(4, local_50);
    if (!v3) {
        return v6;
    }
    *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
    sub_145842280(a1, &local_50[8]);
    *(ptr_u *)local_50 = a1;
    v7 = (void *)a1 + 4928;
    if ((void *)v7 != local_50) {
        *(uint128_u *)v7 = *(uint128_u *)local_50;
    }
    v8 = *(ptr_u *)&local_50[32];
    if (v8 != NULL) {
        sub_1458356b0(v8, local_50);
    }
    *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
    sub_145f3c870(a1, &local_50[8]);
    *(ptr_u *)local_50 = a1;
    v9 = (void *)a1 + 4968;
    if ((void *)v9 != local_50) {
        *(uint128_u *)v9 = *(uint128_u *)local_50;
    }
    v10 = *(ptr_u *)&local_50[32];
    if (v10 != NULL) {
        sub_1458356b0(v10, local_50);
    }
    sub_141bf2af0(&g_14ab63370, v7);
    v6 = sub_141bf2af0(&g_14ab633b0, v9);
    return v6;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439c1500.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140445480.h"
#include "americas/src/sub_story/game/renderer/renderer_140caedb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"

int32_t sub_1439c1500(uint64_t a1, uint64_t a2, struct s_1439c1560_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1439c1560_0 *v1;
    uint64_t v2;

    v1 = (struct s_1439c1560_0 *)sub_1451dc340(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1439c1550(a4);
    return sub_1439c1560(v1, a2, a3, (uint8_t)v2, a5);
}

int32_t sub_1439c1550(uint64_t a1)
{
    return (uint8_t)(a1 - 1) > 8 ? 0 : (uint32_t)(uint8_t)a1;
}

int32_t sub_1439c1560(struct s_1439c1560_0 *a1, uint64_t a2, struct s_1439c1560_2 *a3, uint8_t a4, uint32_t a5)
{
    uint128_t v1;
    void *v2, *v3, *v7;
    uint32_t v4, v5, v6;
    uint8_t local_20[16];

    if (((a2 == 0) | (a1->f0x3f0_64 == 0)) != 0) {
        return 0;
    }
    v1 = a5;
    *(uint64_u *)local_20 = a2;
    *(ptr_u *)&local_20[8] = a3;
    v2 = (void *)a1 + (uint64_t)a4 * 224;
    v3 = v2 + 1024;
    if (a3 != NULL) {
        v4 = atomic_add32((uint64_t)&a3->f0x8_32, 1);
    }
    v5 = (uint32_t)sub_140caedb0(v3, v1, local_20);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = v2 + 1240;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
        v6 = v5;
    }
    return v6;
}

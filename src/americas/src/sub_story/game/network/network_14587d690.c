#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/network_14587d870.h"

uint64_t sub_14587d690(struct s_14587d720_1 *a1)
{
    return sub_14587d6a0(a1);
}

uint64_t sub_14587d6a0(struct s_14587d720_1 *a1)
{
    return sub_14587d6b0(a1);
}

uint64_t sub_14587d6b0(struct s_14587d720_1 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = *(uint32_u *)&g_14a01e80c;
    if (v1 != *(uint32_u *)&g_14a01e808) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14587d760)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14a01e80c;
    }
    v4 = *(ptr_u *)&g_14a01e810;
    *(uint32_u *)&g_14a01e80c = v2 + 1;
    if (v4 == NULL) {
        return v2;
    }
    return sub_14587d720(v4 + ((uint64_t)(uint32_t)v2 << 5), a1);
}

struct s_14587d720_0 *sub_14587d720(struct s_14587d720_0 *a1, struct s_14587d720_1 *a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = a2->f0x14_32;
    a1->f0x18_64 = (uint64_t)a2;
    sub_1450caf90(a2, (void *)a1 + 24);
    return a1;
}

void sub_14587d760(uint32_t a1)
{
    uint64_t v1, v4, v6, v12, v14;
    uint32_t v2, v10;
    struct s_14587d870_0 *v3;
    void *v5, *v7, *v8, *v9, *v11;
    struct s_1450caf90_0 *v13;
    uint64_t local_60;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_14a01e80c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14a01e810;
        v4 = (uint64_t)v2 << 5;
        v5 = (void *)(v1 + 24);
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b6;
            v8 = v5 + v6;
            *(uint128_u *)(v8 - 24) = 0;
            v9 = (void *)v3 + v6;
            v10 = *(uint32_u *)(v9 + 4);
            if (v10 != 0) {
                v11 = *(ptr_u *)(v9 + 8);
                v12 = (uint64_t)v10 << 2;
                local_60 = (uint64_t)v11;
                sub_140641f50(v7, v10);
                memcpy(*(uint64_u *)(v8 - 16), v11, v12);
                *(uint32_u *)(v8 - 20) = v10;
            }
            *(uint32_u *)(v8 - 8) = *(uint32_u *)(v9 + 16);
            v13 = *(ptr_u *)(v9 + 24);
            *(ptr_u *)v8 = v13;
            if (v13 != NULL) {
                sub_1450caf90(v13, v8);
            }
        continue_b6:
            v6 = v6 + 32;
        } while (v4 != v6);
        do {
            sub_14587d870(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v14 = *(uint64_u *)&g_14a01e810;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_14a01e810 = v1;
    *(uint32_u *)&g_14a01e808 = a1;
    return;
}

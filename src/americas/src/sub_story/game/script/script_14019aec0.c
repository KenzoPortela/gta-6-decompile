#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14019aec0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/scene/scene_140576790.h"
#include "americas/src/sub_story/game/network/network_14127aac0.h"

int32_t sub_14019aec0(struct s_14127aaf0_0 *a1, uint64_t a2, struct s_14019aec0_2 *a3, struct s_14127aaf0_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14019aec0_32 *v1;
    uint64_t v2, v10, v11;
    uint32_t v3, v6, v12;
    uint8_t v4, v5, v7;
    void *v8, *v9;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_14019aec0_32 *)a6;
    v2 = a5;
    *(uint32_u *)local_48 = v1->f0x0_32;
    *(uint8_t *)&local_48[4] = v1->f0x4_8;
    *(uint8_t *)&local_48[5] = v1->f0x5_8;
    v3 = a3->f0x0_32;
    *(uint32_u *)local_50 = v3;
    v4 = a3->f0x4_8;
    *(uint8_t *)&local_50[4] = v4;
    v5 = a3->f0x5_8;
    *(uint8_t *)&local_50[5] = v5;
    if ((uint8_t)sub_14019afe0(local_50, local_48) == 0) {
        v6 = 0;
    } else {
        v7 = v4 == 1 ? v3 : 0;
        if ((uint8_t)sub_140576790(v7) == 0) {
            return memcmp(a1, a4, a2);
        }
        local_60 = 0;
        v8 = (void *)sub_14127aaf0(a1, a2, v7, v5, &local_58);
        v9 = (void *)sub_14127aaf0(a4, v2, v7, v5, &local_60);
        v10 = local_58;
        v11 = local_60;
        v12 = (uint32_t)memcmp(v8, v9, v11 < v10 ? v11 : v10);
        v6 = v12 != 0 ? v12 : (uint32_t)v10 - (uint32_t)v11;
    }
    return v6;
}

int32_t sub_14019afe0(void *a1, void *a2)
{
    if (*(uint8_t *)(a1 + 4) == 1 && *(uint8_t *)(a2 + 4) == 1) {
        if (*(uint8_t *)(a1 + 5) == *(uint8_t *)(a2 + 5)) {
            return sub_14019b000(*(uint8_t *)a1, *(uint8_t *)a2);
        }
    }
    return 0;
}

int8_t sub_14019b000(uint8_t a1, uint8_t a2)
{
    int32_t v1;
    bool v2;

    if (__builtin_expect(!!(a1 == a2), 1)) {
        return 1;
    }
    v1 = (uint32_t)a1 - 7;
    if (v1 > 8) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a2 == 9;
        break;
    case 1: case 3: case 6:
        return 0;
    case 2:
        v2 = a2 == 7;
        break;
    case 4:
        v2 = a2 == 12;
        break;
    case 5:
        v2 = a2 == 11;
        break;
    case 7:
        v2 = a2 == 15;
        break;
    case 8:
        v2 = a2 == 14;
        break;
    default:
        __unreachable();
    }
    return v2;
}

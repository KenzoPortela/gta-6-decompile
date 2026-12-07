#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141aba1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_141aba1a0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    struct s_141aba1a0_33 *v5;
    struct s_1402a6520_1 *v6;
    uint8_t v7;
    uint8_t local_68[48];

    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[32] = 0xffffffff00000000;
    v1 = sub_141aba2a0(a1, local_68);
    if ((uint32_t)v1 != 2) {
        return v1;
    }
    v2 = *(uint32_u *)&local_68[32];
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        *(uint32_u *)a2 = 0;
    } else {
        v4 = *(uint64_u *)v3;
        *(uint32_u *)a2 = v4 != 0;
        if (v4 == 0) {
            return v1;
        }
        *(uint128_t *)a3 = *(uint128_t *)local_68;
        *(uint128_t *)a4 = *(uint128_t *)&local_68[16];
        v5 = (struct s_141aba1a0_33 *)sub_14540d1f0(v2);
        v1 = (uint32_t)v1;
        if (v5 != NULL) {
            v6 = (struct s_1402a6520_1 *)a5;
            v7 = a6;
            sub_1402a6520(v5, v6, 2);
            if (v7 != 0 && !(((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1)) {
                *(uint128_u *)v6 = 0;
            }
        }
    }
    return v1;
}

int32_t sub_141aba2a0(uint32_t a1, void *a2)
{
    struct s_141aba2a0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    v256_t v5;

    v1 = (struct s_141aba2a0_32 *)sub_141aba320(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x40_32;
    if (v2 != 4) {
        if (v2 != 3) {
            VCALL(v1, 0)(v1, 1);
            v3 = 0;
        } else {
            v1->f0x4c_8 = 1;
            v3 = 1;
        }
    } else {
        v4 = (void *)v1->f0x20_64;
        v5 = *(v256_u *)v4;
        *(v256_u *)(a2 + 32) = *(v256_u *)(v4 + 32);
        *(v256_u *)a2 = v5;
        VCALL(v1, 0)(v1, 1);
        v3 = 2;
    }
    return v3;
}

void *sub_141aba320(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6f37e9db)   != 0) {
            return v1;
        }
    }
    return NULL;
}

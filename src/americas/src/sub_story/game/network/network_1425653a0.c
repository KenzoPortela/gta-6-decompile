#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1425653a0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"

int8_t sub_1425653a0(void *a1, uint64_t a2)
{
    struct s_1425653a0_32 *v1;
    struct s_1425653a0_33 *v2;
    struct s_1425653a0_35 *v3;
    struct s_1425653a0_34 *v4;
    uint8_t v5;
    struct s_1425653a0_38 *v6;
    struct s_1425653a0_40 *v7;

    if (__builtin_expect(!!(((uint64_t)1551 >> (a2 & 0x3f)) & 1), 1)) {
        v1 = a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136;
    } else {
        v1 = (struct s_1425653a0_32 *)&g_14ab6c948;
    }
    v2 = (struct s_1425653a0_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        v3 = (struct s_1425653a0_35 *)v2->f0x20_64;
        if (v3 != NULL && *(int8_t *)(*(uint64_u *)(v3->f0x28_64 + 16) + 849) >= 0) {
            return 0;
        }
    }
    v4 = (struct s_1425653a0_34 *)v1->f0x0_64;
    v5 = 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_1425653a0_38 *)v4->f0x20_64;
    if (v6 == NULL) {
        return v5;
    }
    v7 = *(ptr_u *)(v6->f0x28_64 + 16);
    return v7->f0x351_8 >> 7;
}

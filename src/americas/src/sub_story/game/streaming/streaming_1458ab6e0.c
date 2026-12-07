#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_14635cf10__vf28(uint64_t a1, struct s_1458ab6e0_1 *a2, struct s_1458ab6e0_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1458ab6e0_32 *v2;
    void *v5;
    uint64_t v6;
    uint128_t local_68;
    uint8_t local_58[21];
    uint8_t local_40[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_68 = *(uint128_t *)(sub_144f01400(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156)) + 1376);
                sub_14060d1c0(local_58, &local_68);
                *(uint128_t *)a3 = *(uint128_t *)local_58;
                a3->f0xd_64 = *(uint64_u *)&local_58[13];
                sub_1453c60b0((void *)a3 + 24, local_40);
                a3->f0x30_64 = *(uint64_u *)&local_40[24];
                v6 = sub_145311e80(a3);
                return v6;
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14586ef00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145543710.h"

void *sub_14586ef00(uint64_t a1)
{
    struct s_14586ef00_32 *v1;
    uint32_t v2, v6, v7, v8, v9;
    void *v3, *v4, *v5;
    uint64_t local_48;

    local_48 = a1;
    sub_140004b40(&g_147c32768);
    v1 = *(ptr_u *)&g_1499748e8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(&g_147c32768);
        return v3;
    }
    v4 = (void *)v1->f0x0_64;
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = 0;
    do {
        v8 = v7 & 0xffffff;
        if ((((~*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & v6) != 0) | (v4 == NULL)) != 0) goto continue_14586ef76;
        v3 = v4 + v8 * v1->f0x8_32;
        if (sub_14586efb0(*(uint64_u *)(v3 + 0x2a070)) == a1) {
            sub_144d9dab0(&g_147c32768);
            return v3;
        }
    continue_14586ef76:
        v9 = v7 + 1;
        v7 = v9;
    } while (v7 < v2);
    v3 = NULL;
    sub_144d9dab0(&g_147c32768);
    return v3;
}

uint64_t sub_14586efb0(uint64_t a1)
{
    struct s_14586efb0_32 *v1;

    v1 = (struct s_14586efb0_32 *)sub_1451c6ab0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145543710(v1->f0xc30_32);
}

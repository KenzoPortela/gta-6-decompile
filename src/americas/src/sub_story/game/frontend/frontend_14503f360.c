#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_14503f360(struct s_14503f360_0 *a1)
{
    struct s_14503f360_33 *v1;
    int8_t v2;
    uint32_t v3, v5, v6, v8, v10, v11;
    struct s_14503f360_34 *v4;
    uint64_t v7;
    struct s_14503f360_35 *v9;

    v1 = (struct s_14503f360_33 *)sub_144eb3780(*(uint32_u *)(a1->f0xd0_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_8;
        if ((uint32_t)sub_144db6280(v1->f0x8_64) > (uint32_t)v2) {
            v3 = *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2) + 132);
            if (v3 != 0x1ffff) {
                v4 = *(ptr_u *)&g_14abb6918;
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v7 = v4->f0x0_64;
                    if (v7 != 0) {
                        return (void *)(v7 + v5 * v4->f0x8_32);
                    }
                }
            }
        }
    }
    v8 = a1->f0xc4_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            return (void *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    return NULL;
}

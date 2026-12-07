#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141737720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_141737720(uint32_t a1, uint32_t a2)
{
    struct s_141737720_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    struct s_141737720_33 *v5;
    uint64_t v7, v8;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141737720_33 *)sub_144f68b80(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 != NULL) {
        v6 = v5->f0x5d38_32;
        v7 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v6, (uint32_t)v7) <= 0x240c83ff) {
            v8 = sub_144dc06d0(a1, (uint32_t)v7);
            if ((uint32_t)v8 <= 0x240c83ff) {
                if ((((int32_t)(a1 - v6) < 0) | (a1 == v6)) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

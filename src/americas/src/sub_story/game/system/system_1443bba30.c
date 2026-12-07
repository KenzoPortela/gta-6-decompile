#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bba30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_1443bba30(uint32_t a1, uint32_t a2)
{
    struct s_1443bba30_32 *v1;
    uint32_t v2, v5, v6;
    void *v3;
    struct s_1443bba30_33 *v4;
    uint64_t v7, v8;

    v1 = (struct s_1443bba30_32 *)sub_144fa1860(a1);
    v2 = v1->f0x15b0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v7 = v4->f0x0_64;
            if (v7 == 0) {
                v3 = NULL;
            } else {
                v8 = v5 * v4->f0x8_32;
                if (v1->f0x15ec_32 == v2) {
                    if (a2 == 0) {
                        return NULL;
                    }
                    if ((uint32_t)sub_144dc06c0(v1->f0x1624_32) <= a2) {
                        return NULL;
                    }
                }
                if ((uint32_t)sub_144dc06c0(v1->f0x15e8_32) < 1001) {
                    v3 = (void *)(v7 + v8);
                } else {
                    v3 = NULL;
                }
            }
        }
    }
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7d4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"

void *sub_143c7d4d0(struct s_143c7d4d0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11;
    void *v2;
    uint64_t v3, v8;
    uint8_t v4;
    struct s_143c7d4d0_32 *v5;

    v1 = a1->f0x78_32;
    v2 = (void *)a1 + 48;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = 0;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = 0;
                } else {
                    v8 = v5->f0x0_64;
                    if (v8 == 0) {
                        v4 = 0;
                    } else {
                        v4 = (uint8_t)sub_1453c80d0(a1->f0x28_64, v8 + (uint32_t)v3 * v5->f0x8_32);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145311e60(v2) == 0) {
        return NULL;
    }
    if (v4 == 0) {
        v9 = a1->f0x40_32;
        v10 = a1->f0x78_32;
        if ((uint8_t)sub_14079c4f0(v9, v10) != 0) {
            return NULL;
        }
        if ((uint8_t)sub_14079c3e0(v9, v10) != 0) {
            return NULL;
        }
    }
    v11 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 160)));
    return (void *)(((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v11 & 7) != 0));
}

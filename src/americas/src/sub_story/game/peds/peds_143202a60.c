#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"

int32_t sub_143202a60(struct s_143202a60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_143202a60_32 *v4;

    v1 = a5;
    if (v1 > 511) {
        if (v1 != 512) {
            if (v1 != 32768 || a1 == NULL) {
                return v1;
            }
            v2 = sub_140678650((void *)a1 + 8144);
            v3 = ((uint32_t)(uint8_t)v2 << 18) | (a1->f0x1b8_32 & 0xfffbffff);
            a1->f0x1b8_32 = v3;
            return v3;
        }
    } else if (v1 != 16 && v1 != 128) {
        return v1;
    }
    if (a1 == NULL) {
        return v1;
    }
    v4 = (struct s_143202a60_32 *)a1->f0x27d0_64;
    if (v4 != NULL) {
        if ((v4->f0x171_8 & 2) != 0) {
            if ((uint8_t)sub_140678650((void *)a1 + 8144) != 0) {
                v5 = a1->f0x1b8_32 | 0x40000;
                a1->f0x1b8_32 = v5;
                return v5;
            }
        }
    }
    v5 = a1->f0x1b8_32 & 0xfffbffff;
    a1->f0x1b8_32 = v5;
    return v5;
}

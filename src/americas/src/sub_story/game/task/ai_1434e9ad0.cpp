#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e9ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8570.h"

void class_146415300::vf33(uint64_t a2, struct s_1426e8570_1 *a3)
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_1434e9ad0_32 *v4;
    void *v7, *v8;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v1 = a3->f0x10_32;
    if (v1 == 270) {
        v2 = 0x10000;
        this->f0x2b0_32 = this->f0x2b0_32 | v2;
        return;
    }
    if (v1 != 74) {
        return;
    }
    v3 = a3->f0xa4_32;
    if (v3 == 0x1ffff) {
        v2 = 0x10000;
        this->f0x2b0_32 = this->f0x2b0_32 | v2;
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            if (*(uint16_u *)(((char *)(v8)) + 192) == 12 || *(uint16_u *)(((char *)(v8)) + 194) == 12) {
                v2 = 0x8000;
                this->f0x2b0_32 = this->f0x2b0_32 | v2;
                return;
            }
        }
    }
    v2 = 0x10000;
    this->f0x2b0_32 = this->f0x2b0_32 | v2;
    return;
}

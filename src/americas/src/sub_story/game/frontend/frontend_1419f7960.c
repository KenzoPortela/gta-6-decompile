#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_1419f7960(void *a1)
{
    struct s_1419f7960_34 *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4184);
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = 0;
    do {
        for (;;) {
            if (v1 == a1) {
                return v2;
            }
            v3 = v1->f0x4_32;
            if (v3 < 8192) break;
            v4 = (void *)v1 + ((uint64_t)(v3 >> 13) << 2) + 8;
            if ((uint64_t)v4 <= (uint64_t)a1) {
                v1 = v4;
            } else {
                break;
            }
        }
        v2 = (uint64_t)v1;
        v1 = (void *)v1 + 8 + ((uint64_t)(v3 & 0x1f) << 2) + ((uint64_t)((v3 >> 5) & 0x3f) << 2);
    } while ((v3 >> 12) & 1);
    __trap("bp");
}

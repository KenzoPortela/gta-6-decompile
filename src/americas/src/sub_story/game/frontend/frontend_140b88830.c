#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88830.h"

int8_t sub_140b88830(struct s_140b88830_0 *a1, void *a2)
{
    uint64_t v1;
    bool v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        for (;;) {
            v1 = a1->f0x0_64;
            v2 = v1 == (uint64_t)a2;
            v3 = v2;
            if (v2) {
                return v3;
            }
            a1 = (struct s_140b88830_0 *)a1->f0x8_64;
            if (a1 == NULL) {
                return v3;
            }
        }
    }
    return 0;
}

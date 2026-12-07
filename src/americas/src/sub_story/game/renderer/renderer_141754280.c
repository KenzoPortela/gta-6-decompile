#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141754280.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

int32_t sub_141754280(struct s_141754280_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x140_32 != 0), 1)) {
        v1 = (void *)a1 + 128;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = v2 + (uint32_t)sub_1417542d0(*(uint64_u *)v1);
            v3 = v3 + 1;
            if (v3 >= a1->f0x140_32) {
                return v2;
            }
            v1 = v1 + 24;
        }
    }
    return 0;
}

int32_t sub_1417542d0(struct s_1417542d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = 0;
        for (;;) {
            v2 = VCALL(a1, 7)(a1);
            a1 = (struct s_1417542d0_0 *)a1->f0x18_64;
            v1 = v1 + (((uint32_t)v2 + 15) & 0xfffffff0);
            if (a1 == NULL) {
                return v1;
            }
        }
    }
    return 0;
}

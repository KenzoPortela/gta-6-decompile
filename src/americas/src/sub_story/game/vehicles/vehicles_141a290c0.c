#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"

void sub_141a290c0(struct s_141a290c0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint32_t v5, v6;

    if (a1->f0x6d44_32 <= a2) {
        return;
    }
    v1 = a2;
    v2 = (void *)a1 + 0x6d48;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v3 = v2 + v1 * 24;
        v4 = v3 + 12;
        v5 = *(uint32_u *)v4;
        if (v5 == -1) {
            return;
        }
        if (!(*(float_u *)(v3 + 16) >= 0.0f) || ((a4 != -1) & (v5 != a4)) != 0) {
            return;
        }
    } else {
        v4 = v2 + v1 * 24;
        v6 = *(uint32_u *)v4;
        if (v6 == -1) {
            return;
        }
        if (!(*(float_u *)(v4 + 4) >= 0.0f) || ((v6 == a4) | (a4 == -1)) == 0) {
            return;
        }
    }
    *(uint32_u *)v4 = 0xffffffff;
    return;
}

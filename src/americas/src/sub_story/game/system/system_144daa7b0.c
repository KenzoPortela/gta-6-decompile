#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144daa7b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

void sub_144daa7b0(uint64_t a1, uint32_t a2, void *a3, struct s_144daa7b0_3 *a4)
{
    uint64_t v1, v2;
    struct s_144daa7b0_32 *v3;
    uint32_t v4;
    void *v5;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a3 + v2);
        if (v3 == NULL) goto continue_b4;
        if ((uint8_t)sub_144daa840(v3->f0xb4_32, v3->f0xb8_64, a1) == 0) goto continue_b4;
        v4 = a4->f0x4_32;
        if (v4 != a4->f0x0_32) {
            v5 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v4 + 1;
            *(ptr_u *)(v5 + ((uint64_t)v4 << 3)) = v3;
        }
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int8_t sub_144daa840(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1, v4, v5;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(((a1 == 0) | (a3 == 0)) != 0), 1)) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = a2 + (uint64_t)v1 * 40;
        v3 = *(uint64_u *)v2;
        v4 = (v3 == 0) | ((v3 == a3) & (*(uint64_u *)(v2 + 8) != 0));
        if (v4 == 1) break;
        v5 = v1 + 1;
        v1 = v5;
    } while (v1 < a1);
    return v4;
}

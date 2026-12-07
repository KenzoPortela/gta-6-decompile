#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b7870.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff150.h"

int8_t class_14641ac30__vf1(uint64_t a1, struct s_1455b7870_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = (void *)a2->f0x410_64;
    v2 = *(ptr_u *)v1;
    v3 = *(uint64_u *)(v2 + 8);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_140426320), 0)) {
        if (v3 != (uint64_t)sub_1452ff150) {
            v4 = ((fn_t)v3)(v1, v3, sub_140426320);
            v5 = (uint32_t)v4 == 1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 1;
    }
    return v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bdcc60.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"

uint64_t class_14651c7e0::vf3(void *a2)
{
    uint64_t v1;
    struct s_141bdcc60_32 *v2, *v3, *v4;
    uint16_t v5, v6;
    uint8_t local_58[72];

    sub_141bdcd00(a2, local_58);
    v1 = sub_1415c9830(local_58);
    v2 = (struct s_141bdcc60_32 *)this->f0x398_64;
    v3 = (struct s_141bdcc60_32 *)v2->f0x8_64;
    v4 = v2;
    while (v3->f0x19_8 == 0) {
        v5 = v3->f0x1a_16;
        v4 = v5 >= (uint16_t)v1 ? v3 : v4;
        v3 = ((struct s_141bdcc60_32 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint32_t)(v5 < (uint16_t)v1) << 4))));
    }
    if (__builtin_expect(!!(v4->f0x19_8 == 0 && (uint16_t)v1 >= v4->f0x1a_16 && v4 != v2), 1)) {
        v6 = v4->f0x1c_16;
        if (__builtin_expect(!!(this->f0x18_32 > v6), 1)) {
            return ((uint32_t)((uint64_t)v6 * 9) << 4) + this->f0x388_64;
        }
    }
    return this->vt->vf10__purecall(this);
}

void sub_141bdcd00(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = 0;
    for (;;) {
        if (strlen(a1) <= v1) break;
        v2 = *(uint8_t *)(((char *)(a1)) + v1);
        if (v2 == 124) break;
        *(uint8_t *)(((char *)(a2)) + v1) = v2;
        v1 = v1 + 1;
    }
    *(uint8_t *)(((char *)(a2)) + v1) = 0;
    return;
}

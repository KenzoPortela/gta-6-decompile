#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d640.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t sub_144c9d640(struct s_144c9d640_0 *a1)
{
    struct s_144c9d640_33 *v1;
    void *v2;
    struct class_1463fa7c0 *v3;
    struct s_144c9d640_34 *v4;
    uint32_t v5, v6, v7, v9, v11;
    uint64_t v8, v10, v12;
    bool v13;

    v1 = (struct s_144c9d640_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = (void *)v1->f0x650_64;
        VCALL(v2, 8)(v2, a1->f0x8_64, a1->f0x10_32);
        return VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
    }
    v3 = (struct class_1463fa7c0 *)a1->f0x8_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)v3 + 384)))->dtor();
    ((struct class_1463fa7c0 *)(v3))->dtor();
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        v1 = (struct s_144c9d640_33 *)(v13 ? v8 : v12);
        if (v8 != v12) {
            v8 = (uint64_t)v1;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        return sub_140189080(v4, v3);
    }
    return (uint64_t)v1;
}

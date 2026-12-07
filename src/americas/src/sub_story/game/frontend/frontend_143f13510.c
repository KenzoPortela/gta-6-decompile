#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143f13510.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/peds/peds_142da1700.h"
#include "americas/src/sub_story/game/peds/peds_142da1a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_143f13510(struct s_143f13510_0 *a1, uint32_t a2, struct s_143f13510_2 *a3)
{
    uint32_t v1, v5, v7, v12, v13, v14, v16, v18;
    void *v2;
    uint64_t v3, v4, v6, v10, v15, v17, v19;
    struct s_143f13510_32 *v8, *v9;
    struct s_143f13510_33 *v11;
    bool v20;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 66) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 165);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    v5 = a3->f0x18_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a3->f0x10_64 + (v6 << 3));
            if (v8 == NULL) goto continue_b11;
            do {
                v9 = (struct s_143f13510_32 *)v8->f0x30_64;
                sub_142da1a30((void *)v8 + 8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
                v8 = v9;
            } while (v8 != NULL);
            v7 = a3->f0x18_32;
        continue_b11:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = a3->f0x10_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a3->f0x10_64 = 0;
    a3->f0x20_32 = 0;
    a3->f0x18_32 = 0;
    v11 = *(ptr_u *)&g_1499ab1c8;
    v12 = ((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
    v17 = v14 & 0x1ffff;
    v18 = v14 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | v18;
        v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
        v20 = v15 == v19;
        v4 = v20 ? v15 : v19;
        if (v15 != v19) {
            v15 = v4;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v11, a3);
}

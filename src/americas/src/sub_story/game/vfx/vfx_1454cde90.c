#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cde90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1454cde90(struct class_1465fc0b0 *a1)
{
    uint32_t v1, v3, v6, v9, v14, v15, v16;
    uint64_t v2;
    void *v4, *v8, *v11;
    struct s_1454cde90_32 *v5;
    struct s_144e40a00_0 *v7;
    uint128_t v10, v12, v13;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    do {
        v3 = a1->f0x344_32;
        if (!((v3 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b2;
        v4 = (void *)a1 + v2 * 48;
        v5 = *(ptr_u *)(v4 + 864);
        if (v5 == NULL) {
            *(uint8_t *)(v4 + 882) = 0;
            v6 = v3;
        } else if (((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1) {
            v7 = (struct s_144e40a00_0 *)sub_1450bb780(v5->f0x9c_32);
            if (v7 == NULL) {
                v8 = v4 + 872;
                v9 = *(uint32_u *)v8;
            } else {
                sub_144e40a00(v7, &local_68);
                v10 = local_68;
                v11 = v4 + 872;
                v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 1.0f) {
                    *(uint32_u *)v11 = v1;
                    v9 = v1;
                } else {
                    v9 = *(uint32_u *)v11;
                }
            }
            *(uint8_t *)(v4 + 882) = 0;
            if (v1 - v9 < 2001) goto continue_b2;
            v6 = a1->f0x344_32;
        } else {
            *(uint8_t *)(v4 + 882) = 0;
            v6 = v3;
        }
        *(uint64_u *)(v4 + 872) = 0;
        *(uint16_u *)(v4 + 880) = 0;
        *(uint8_t *)(v4 + 882) = 0;
        a1->f0x344_32 = ~((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & v6;
        do {
            v14 = a1->f0x950_32;
            *(uint16_u *)((void *)a1 + (v2 << 1) + 2392) = a1->f0x950_32;
            mfence();
            v15 = atomic_cas32((uint64_t)&a1->f0x950_32, v14, (uint32_t)v2);
        } while (v14 != v15);
        v16 = atomic_add32((uint64_t)&a1->f0x954_32, 0xffffffff);
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 32);
    return;
}

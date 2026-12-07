#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14183bcf0(void *a1, uint32_t a2, float a3)
{
    sub_14183bd10(a1, a2, f32_to_i64_trunc(a3 * 1000.0f)); return;
}

void sub_14183bd10(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_14017c310_0 *v2;
    uint32_t local_1c;

    v1 = a1 + 0x4280;
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(a1);
    local_1c = a2;
    sub_14183bd50(v1, &local_1c, a3, v2);
    return;
}

uint64_t sub_14183bd50(struct s_14183bd50_0 *a1, void *a2, uint32_t a3, struct s_14017c310_0 *a4)
{
    uint32_t v1, v2, v3, v10, v11;
    void *v4, *v5, *v9, *v13;
    uint64_t v6, v8, v12;
    struct s_14183bd50_32 *v7;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)a2;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 == v2) {
                v7 = v4 + (uint64_t)(uint32_t)v6 * 12;
                goto L_b16;
            }
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v3 != v6);
    }
    if (v3 != a1->f0x0_32) {
        v8 = v3;
        v9 = (void *)a1->f0x8_64;
    } else {
        v10 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        if (v10 < 5) {
            v11 = v3;
            v9 = (void *)a1 + 16;
        } else {
            v9 = (void *)sub_144d9c140(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
            v11 = a1->f0x4_32;
        }
        if (v11 != 0) {
            v12 = v11;
            memcpy(v9, a1->f0x8_64, (v12 << 2) + (v12 << 3));
        }
        v13 = (void *)a1->f0x8_64;
        if (((v13 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v13)) == 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v9;
        a1->f0x0_32 = v10;
        v8 = a1->f0x4_32;
    }
    a1->f0x4_32 = v8 + 1;
    v7 = v9 + (uint64_t)(uint32_t)v8 * 12;
    *(uint32_u *)v7 = v2;
L_b16:
    v7->f0x4_32 = v1;
    v7->f0x8_32 = a3;
    local_44 = 0;
    return sub_14017c310(a4, *(uint32_u *)a2, &local_44, 0x8000);
}

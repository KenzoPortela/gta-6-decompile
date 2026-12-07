#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a31370.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bada90.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"

uint64_t sub_140a31370(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t v1;
    struct s_140c05810_0 *v2;
    struct s_140a31370_32 *v3;
    uint32_t v4, v6, v7, v9;
    struct s_140a31370_33 *v5;
    struct s_140a31370_35 *v8;
    uint8_t local_18[5];

    v1 = a2;
    if (a1 == 2) {
        v2 = (struct s_140c05810_0 *)sub_140c05930(a2);
    } else {
        if (a1 == 1) {
            *(uint32_u *)local_18 = 0;
            *(uint8_t *)&local_18[4] = 0;
            sub_142badac0(local_18, a2);
            if (*(uint32_u *)local_18 == 0) {
                sub_142badb70(local_18);
                return 0;
            }
            v3 = (struct s_140a31370_32 *)sub_142badb00(local_18, a3);
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v5 = (struct s_140a31370_33 *)v3->f0x18_64;
                if (v5 != NULL) {
                    v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                }
            }
            sub_142badb70(local_18);
            return (uint64_t)v3;
        }
        if (a1 != 0) {
            return 0;
        }
        v2 = (struct s_140c05810_0 *)sub_142bada90(a4, a5, v1);
    }
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140a31370_32 *)sub_140c05810(v2, a3, 1);
    if (v3 == NULL) {
        return 0;
    }
    v7 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v8 = (struct s_140a31370_35 *)v3->f0x18_64;
    if (v8 == NULL) {
        return (uint64_t)v3;
    }
    v9 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
    return (uint64_t)v3;
}

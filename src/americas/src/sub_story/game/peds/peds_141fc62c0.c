#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc62c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_141fc62c0(struct class_14632faf0 *a1)
{
    struct s_141fc62c0_32 *v1;
    struct s_141fc62c0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    if ((a1->f0x234_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_141fc62c0_32 *)a1->f0x238_64;
    if (v1 != NULL) {
        v2 = (struct s_141fc62c0_33 *)sub_144fa4e80(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x180_32 & 0x400000;
            sub_14025cea0(a1->f0x2b8_64, 0xe58705e5, (uint8_t)(v3 >> 22));
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v4 = a1->f0x230_64 | 0x1000000000;
                a1->f0x230_64 = v4;
                return;
            }
            v4 = a1->f0x230_64 & 0xffffffefffffffff;
            a1->f0x230_64 = v4;
            return;
        }
    }
    sub_14025cea0(a1->f0x2b8_64, 0xe58705e5, 0);
    v4 = a1->f0x230_64 & 0xffffffefffffffff;
    a1->f0x230_64 = v4;
    return;
}

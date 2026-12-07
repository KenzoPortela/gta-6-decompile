#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145617470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456138c0.h"

struct s_145617470_0 *sub_145617470(struct s_145617470_0 *a1, struct s_145617470_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    uint64_t shadow_0;

    sub_1456138c0(a1, a2);
    a1->f0x8_64 = 0;
    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = VCALL(v1, 2)(v1, &shadow_0);
    if ((uint64_t)&a1->f0x8_64 != v2) {
        v3 = *(uint64_u *)v2;
        *(uint64_u *)v2 = 0;
        v4 = (void *)a1->f0x8_64;
        a1->f0x8_64 = v3;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0);
            sub_145613720();
        }
    }
    v5 = (void *)shadow_0;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 0);
        sub_145613720();
    }
    return a1;
}

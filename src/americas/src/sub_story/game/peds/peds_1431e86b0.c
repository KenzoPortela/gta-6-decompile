#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e86b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1431e86b0(void *a1, struct s_1431e86b0_1 *a2, struct s_1431e86b0_2 *a3)
{
    uint32_t v1, v5;
    struct s_1431e86b0_33 *v2;
    struct s_1431e86b0_32 *v3;
    void *v4;

    if (a3 == NULL) {
        if (a2 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = (struct s_1431e86b0_33 *)a2->f0x20_64;
        if (v2 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v3 = (struct s_1431e86b0_32 *)sub_14004ce50(v2->f0x228_32);
    } else {
        v3 = (struct s_1431e86b0_32 *)a3->f0xed0_64;
        if (v3 == NULL) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v4 = (void *)v3->f0x50_64;
    if (v4 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v1 = v5;
        *(uint32_u *)a1 = v1;
        return;
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

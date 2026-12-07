#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/game/animation/animation_140a20450.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/peds/peds_145ea9c50.h"

void sub_140a20370(struct s_140a20370_0 *a1, void *a2)
{
    void *v1;
    struct s_140a20370_32 *v2, *v4;
    struct s_140a20370_33 *v3;

    if (a1->f0x1a78_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 6728;
    sub_140c75480(v1);
    v2 = (struct s_140a20370_32 *)a1->f0x1a68_64;
    while (v2 != NULL) {
        v3 = (struct s_140a20370_33 *)sub_140a20410(v2->f0x0_64);
        if (v3 == NULL) {
            v2 = (struct s_140a20370_32 *)v2->f0x8_64;
        } else {
            v4 = (struct s_140a20370_32 *)v2->f0x8_64;
            if (v3->f0x1c8_64 != (uint64_t)a2) {
                v2 = v4;
            } else {
                sub_145ea9c50((void *)a1 + 6760, v2);
                sub_1412908b0(v1, v2);
                v2 = v4;
            }
        }
    }
    sub_144e9b630(v1); return;
}

void *sub_140a20410(void *a1)
{
    uint8_t local_14[4];

    sub_140a20450(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141400ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141479b50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_141400ae0(struct s_141400ae0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = ((uint64_t)(sub_1407ba630(((struct s_1404372d0_0 *)(local_10)))));
        if (v3 != 0) {
            return sub_141400b20(v3);
        }
    }
    return 0;
}

uint64_t sub_141400b20(uint64_t a1)
{
    void *v1, *v3, *v4;
    struct s_141400b20_32 *v2;
    uint64_t v5;
    uint32_t local_3c;
    uint8_t local_38[40];

    v1 = (void *)sub_144e3bfa0(((void *)(a1)));
    v2 = (struct s_141400b20_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 != NULL) {
        if (VCALL(&v2->f0x8_64, 4)(((char *)((void *)v2)) + 8)   != 0) {
            v3 = (void *)VCALL(&v2->f0x8_64, 4)(((char *)((void *)v2)) + 8);
            v4 = (void *)VCALL(v3, 1)(v3);
            sub_144f61e80(&local_3c);
            ((struct class_1466fe130 *)((struct class_1466fe130 *)local_38))->ctor(((struct s_141479b90_1 *)(sub_144f61f30(local_3c))));
            v5 = VCALL(v4, 7)(v4, local_38);
            return v5;
        }
    }
    return 0;
}

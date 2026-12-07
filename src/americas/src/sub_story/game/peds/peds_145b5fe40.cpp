#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5fe40.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465bf0d0::vf9()
{
    sub_145b5fe70(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_145b5fe70(struct class_1465bf0d0 *a1)
{
    uint128_t v1;
    void *v2;
    struct s_145b5fe70_32 *v3;
    uint64_t v4;

    if ((a1->f0x358_8 & 4) != 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x158_64;
        if (v2 == NULL) {
            v1 = 0xbf800000;
        } else {
            v1 = VCALL(v2, 7)(v2);
        }
    }
    a1->f0x338_32 = v1;
    v3 = (struct s_145b5fe70_32 *)a1->f0x58_64;
    if (v3 == NULL) {
        a1->f0x30_32 = 1;
        return;
    }
    v4 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v4 == 0) {
        v4 = a1->f0x150_64;
    }
    if (v4 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_1415bf7e0();
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 49, ((char *)((void *)a1)) + 208);
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 97, ((char *)((void *)a1)) + 240);
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 98, ((char *)((void *)a1)) + 272);
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 73, ((char *)((void *)a1)) + 96);
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 114, ((char *)((void *)a1)) + 304);
        sub_145b60030(a1);
        sub_145b5ffb0(a1);
    }
    a1->f0x30_32 = 1;
    return;
}

void sub_145b5ffb0(struct class_1465bf0d0 *a1)
{
    void *v1, *v3;
    struct s_145b5ffb0_32 *v2;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 176;
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, v1) != 0) {
        ((struct class_1466c7160 *)(a1))->sub_1415bf7e0((uint64_t)(a1->f0x48_64 + 184));
        v2 = (struct s_145b5ffb0_32 *)a1->f0x58_64;
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_18, 88);
        v3 = (void *)local_18;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, v1);
        }
    }
    return;
}

void sub_145b60030(struct class_1465bf0d0 *a1)
{
    void *v1, *v3;
    struct s_145b60030_32 *v2;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 144;
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, v1) != 0) {
        ((struct class_1466c7160 *)(a1))->sub_1415bf7e0((uint64_t)(a1->f0x48_64 + 24));
        v2 = (struct s_145b60030_32 *)a1->f0x58_64;
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_18, 81);
        v3 = (void *)local_18;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, v1);
        }
    }
    return;
}

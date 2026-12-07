#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14270f980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

struct class_14627c5b0 *class_14627c5b0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627c5b0_vtbl *)((void *)&g_14627c5b0));
    this->f0x10_32 = 615;
    return this;
}

int32_t sub_14270f9b0(void)
{
    return 198;
}

int32_t class_14627c5b0::vf8()
{
    struct s_14270f9c0_32 *v1, *v2;

    v1 = (struct s_14270f9c0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_14270f9c0_32 *)sub_144dd1230(v1->f0x9c_32);
    if (v2 == NULL) {
        v1 = v2;
    } else if ((v2->f0x10_8 & 1) == 0) {
        v1 = v2;
    } else {
        v1 = (struct s_14270f9c0_32 *)sub_145234a80(v1, 1, 0);
        if (v1 == NULL) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t class_14627c5b0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_145234a80_0 *v1;
    uint32_t v2;
    struct s_14270fa20_32 *v3;

    v1 = (struct s_145234a80_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 333;
    } else {
        if (sub_145234a80(v1, 1, 0) == 0) {
            v3 = (struct s_14270fa20_32 *)sub_144dd1230(a2->f0x9c_32);
            if (v3 != NULL) {
                if ((v3->f0x10_8 & 1) != 0) {
                    return 54;
                }
            }
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v2 = 23;
    }
    return v2;
}

struct class_14627c5b0 *class_14627c5b0::vf140()
{
    struct class_14627c5b0 *v1;

    v1 = (struct class_14627c5b0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627c5b0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14627c5b0 *class_14627c5b0::ctor_2(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627c5b0_vtbl *)((void *)&g_14627c5b0));
    this->f0x10_32 = 615;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

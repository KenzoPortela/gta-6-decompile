#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

struct class_14629e570 *class_14629e570::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629e570_vtbl *)((void *)&g_14629e570));
    this->f0x10_32 = 536;
    return this;
}

int32_t sub_1427119c0(void)
{
    return 66;
}

int32_t class_14629e570::vf86(struct s_1400016d0_33 *a2)
{
    if (((uint64_t)(sub_1408866d0(this))) == (uint64_t)a2) {
        return 36;
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}

int32_t class_14629e570::vf97(struct s_1400016d0_33 *a2)
{
    struct s_142711a10_32 *v1;
    struct s_142dc36b0_0 *v2;
    struct s_140e5ba30_0 *v3;
    struct s_141289ca0_0 *v4;

    v1 = (struct s_142711a10_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (((v1 == NULL) | (a2 == NULL)) != 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    sub_1414029f0(a2, 105, v1);
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_1400825f0(a2) != 0) {
        sub_14156dcf0(((struct s_140a4e4b0_38 *)(v1)), 1, 0, a2, 0);
        v2 = (struct s_142dc36b0_0 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_142dc36b0(v2);
        }
    }
    if ((uint8_t)sub_144fe0120(a2, v1, 0, 0, 1, 1) == 0) {
        v3 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
        if (v3 != NULL) {
            sub_140e5ba30(v3, v1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v4 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
            if (v4 != NULL) {
                sub_141289ca0(v4, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 0);
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

struct class_14629e570 *class_14629e570::vf140()
{
    struct class_14629e570 *v1;

    v1 = (struct class_14629e570 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629e570 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14629e570 *class_14629e570::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629e570_vtbl *)((void *)&g_14629e570));
    this->f0x10_32 = 536;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}

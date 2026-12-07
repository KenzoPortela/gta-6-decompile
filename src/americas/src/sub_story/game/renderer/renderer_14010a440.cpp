#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"

void sub_14010a440(struct s_14010a440_0 *a1)
{
    struct s_14010a440_32 *v1;
    uint32_t v2, v3;
    int32_t v4, v5;
    struct s_14010a440_33 *v6;
    uint8_t local_68[40];

    v1 = (struct s_14010a440_32 *)sub_144ece580(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_2();
    v2 = 0xffffffff;
    v3 = 0;
    for (;;) {
        v4 = v2;
        for (;;) {
            if ((uint8_t)sub_144e681a0(v1->f0x9c_32, ((struct s_144e68240_1 *)(local_68))) == 0) {
                a1->f0x514_32 = v3;
                return;
            }
            v5 = (uint32_t)sub_14010a4d0(((void *)(*(uint64_u *)&local_68[32])));
            if (v5 <= v4) continue;
            v6 = (struct s_14010a440_33 *)sub_14010a4f0(((void *)(*(uint64_u *)&local_68[32])));
            if (v6->f0x4_32 != 0) break;
            v4 = v5;
        }
        v2 = v5;
        v3 = *(uint32_u *)v6->f0x8_64;
    }
}

int32_t sub_14010a4d0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_14010a510(a1))) + 32);
    return v1;
}

void *sub_14010a4f0(void *a1)
{
    return (void *)(((char *)(sub_14010a510(a1))) + 16);
}

void *sub_14010a510(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xce735a60)   != 0 ? a1 : NULL;
}

struct class_1463e2020 *class_1463e2020::ctor_2()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xce735a60;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 117;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458343e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee3d0.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/system/system_141c746a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1421267f0.h"
#include "americas/src/sub_story/game/physics/physics_1448b5cf0.h"
#include "americas/src/sub_story/game/physics/physics_1448b5ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"

void class_14668bca0::vf5(uint64_t a2)
{
    struct s_1458343e0_32 *v1;
    struct s_1458343e0_33 *v2;
    struct s_144e29fc0_0 *v3;
    struct s_1458343e0_34 *v4;
    uint32_t v5;
    uint8_t local_88[40];
    uint8_t local_60[48];

    v1 = (struct s_1458343e0_32 *)this->f0x38_64;
    v2 = (struct s_1458343e0_33 *)v1->f0x98_64;
    v3 = (struct s_144e29fc0_0 *)v2->f0x80_64;
    v4 = (struct s_1458343e0_34 *)sub_144e29fc0(v3);
    v5 = v4->f0x14_32;
    *(ptr_u *)local_88 = ((char *)((void *)v4)) + 24;
    *(uint32_u *)&local_88[8] = v5;
    *(uint64_u *)&local_88[16] = ((uint64_u)(class_146354540__vf1((struct class_146354540 *)v1)));
    *(uint64_u *)&local_88[24] = ((uint64_u)(sub_144e29fc0(v3)));
    *(uint64_u *)&local_88[32] = v2->f0xa8_64;
    ((struct class_14668b450 *)((struct class_14668b450 *)local_60))->ctor(((void *)(a2)), v1, ((struct s_1401811e0_34 *)(((char *)((void *)this)) + 280)));
    sub_145834480(((struct s_141c746a0_0 *)(((char *)((void *)this)) + 64)), ((struct class_14668b450 *)(local_60)), local_88);
    return;
}

void sub_145834480(struct s_145834480_0 *a1, struct class_14668b450 *a2, void *a3)
{
    struct s_145834480_32 *v1;
    void *v2;
    uint32_t v3, v4;
    uint8_t local_48[65];

    v1 = (struct s_145834480_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (void *)(uint64_t)a2->vt;
        ((struct class_14668b450_vtbl *)v2)->vf10(a2, v2, a3); return;
    }
    *(uint128_u *)&local_48[48] = 0;
    v3 = a1->f0xc_32;
    *(uint64_u *)local_48 = a1->f0x10_64;
    *(uint32_u *)&local_48[8] = v3;
    v4 = a1->f0x1c_32;
    *(uint64_u *)&local_48[16] = a1->f0x20_64;
    *(uint32_u *)&local_48[24] = v4;
    *(uint32_u *)&local_48[56] = a1->f0xb8_32;
    *(uint128_u *)&local_48[32] = *(uint128_u *)a3;
    *(uint8_t *)&local_48[64] = 0;
    sub_141aee3d0(v1->f0x94_32, v1->f0x154_32, a2, ((struct s_141aee3d0_3 *)(local_48)));
    return;
}

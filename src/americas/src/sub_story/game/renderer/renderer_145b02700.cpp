#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_1409df720.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d471a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"

void class_146399310::vf32(struct s_141d46eb0_1 *a2)
{
    struct s_145b02700_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_145b02700_34 *v6;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_3c[20];

    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf32(a2);
    v1 = (struct s_145b02700_32 *)sub_144f3a220(a2->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)this)) + 0x3010;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        *(uint128_t *)v2 = local_58;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return;
    }
    if (a2->f0x84_32 == 7) {
        return;
    }
    v3 = sub_141d46e80(v1->f0x9c_32);
    if ((uint8_t)v3 != 0) {
        v4 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v4 = sub_140f4db90(this->f0xaca0_32);
    }
    sub_141d471a0(this, v1, (uint32_t)v4);
    if (a2->f0x84_32 != 9) {
        return;
    }
    v5 = sub_1409df720(v1);
    v6 = (struct s_145b02700_34 *)sub_1451ae730(v1, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
    if (v6 != NULL && v5 != (uint64_t)v6 && (uint8_t)(v6->f0xfa_8 - 12) >= 253) {
        sub_14145ef90(((struct s_14145ef90_0 *)(local_3c)), v1, v6);
        sub_1418175e0(((struct s_1418175e0_0 *)(local_3c)));
    }
    return;
}

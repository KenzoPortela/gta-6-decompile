#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/camera/camera_1400c0210.h"
#include "americas/src/sub_story/game/camera/camera_1400c0280.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

uint64_t sub_144f54ee0(struct s_144f54ee0_0 *a1)
{
    void *v1;
    struct s_144f54ee0_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    v256_t v6, v7;
    uint8_t local_78[96];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_144f54ee0_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x288_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)&g_14abbef50;
        a1->f0x288_32 = v3 < v4 ? 0 : v3 - v4;
    }
    v2 = (struct s_144f54ee0_33 *)sub_144f54fb0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v5 = sub_1400c0280(v1);
    if ((uint8_t)v5 == 0 || v2->f0x4_32 == -1) {
        v2 = (struct s_144f54ee0_33 *)v5;
    } else if (!(v2->f0x0_f32 > 0.0f)) {
        v2 = (struct s_144f54ee0_33 *)v5;
    } else {
        *(ptr_u *)local_78 = v1;
        v6 = *(v256_u *)v2;
        v7 = *(v256_u *)((void *)v2 + 48);
        *(v256_u *)&local_78[48] = *(v256_u *)((void *)v2 + 32);
        *(v256_u *)&local_78[16] = v6;
        *(v256_u *)&local_78[64] = v7;
        v2 = (struct s_144f54ee0_33 *)sub_1400c0460(local_78);
    }
    return (uint64_t)v2;
}

uint64_t sub_144f54fa0(uint32_t a1)
{
    return sub_1400c0210(a1);
}

void *sub_144f54fb0(uint32_t a1)
{
    struct s_144f54fb0_32 *v1;
    void *v2;

    v1 = (struct s_144f54fb0_32 *)sub_144db7b80(a1);
    if (v1 != NULL) {
        v2 = (void *)(v1->f0x20_64 + 304);
    } else {
        v2 = NULL;
    }
    return v2;
}

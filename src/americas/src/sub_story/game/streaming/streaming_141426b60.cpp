#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141426b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ab0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void class_146700860::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    sub_141426b80(this, *(uint32_u *)(this->f0x8_64 + 56)); return;
}

uint64_t sub_141426b80(struct class_146700860 *a1, uint32_t a2)
{
    struct s_141426b80_32 *v1;
    void *v2, *v8, *v9;
    struct s_141426b80_33 *v3;
    uint32_t v4, v6, v7, v10, v14;
    struct s_141426b80_34 *v5;
    struct s_141426b80_36 *v11;
    uint8_t v12;
    struct s_141426b80_37 *v13;
    uint64_t local_40;

    v1 = (struct s_141426b80_32 *)a1->f0x8_64;
    if (v1->f0x38_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)a1)) + 80;
    v1 = (struct s_141426b80_32 *)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 4);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141426b80_32 *)sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_40);
    v3 = (struct s_141426b80_33 *)local_40;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = v3->f0x110_32;
    v1 = (struct s_141426b80_32 *)((uint64_t)v4 & 0x1ffff);
    if ((uint64_t)v1 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v6 >> 17) & 0x3ff) != v4 >> 22) {
        return (uint64_t)v1;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return (uint64_t)v1;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v1;
    }
    v9 = ((char *)(v8)) + (uint32_t)(uint64_t)v1 * v5->f0x8_32;
    v10 = *(uint32_u *)(((char *)(v9)) + 156);
    v1 = (struct s_141426b80_32 *)sub_1406663a0(v10);
    if (v1 != NULL) {
        if ((*(uint8_t *)(((char *)((void *)v1)) + 259) & 0x10) == 0) {
            v11 = (struct s_141426b80_36 *)sub_145162130(v10);
            if (v11 == NULL) {
                v1 = (struct s_141426b80_32 *)v11;
            } else {
                sub_1437e2ab0(((struct s_14065e440_37 *)(v1)), v11->f0x4c_32);
                *(uint8_t *)(((char *)((void *)v1)) + 259) = *(uint8_t *)(((char *)((void *)v1)) + 259) | 0x10;
                v12 = *(uint8_t *)(((char *)(v9)) + 48);
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                v14 = (uint32_t)(((uint64_t)v9 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v1 = (struct s_141426b80_32 *)((uint64_t (*)(FD_ANYARGS))sub_14065ef70)(((uint64_t)a2 << 32) | ((((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000)), 0);
                v3->f0x418_64 = (uint64_t)a1;
            }
        }
    }
    return (uint64_t)v1;
}

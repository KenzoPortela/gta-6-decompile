#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145316810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0520.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82e0.h"

uint64_t sub_145316810(struct s_145316810_0 *a1, struct s_144ff6c20_0 *a2, struct s_145316810_2 *a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_145316810_32 *v2;
    uint64_t v4;
    struct s_145316810_33 *v5;
    void *v8;
    uint8_t local_38[24];

    v1 = a3->f0x8_32;
    v2 = (struct s_145316810_32 *)a1->f0x0_64;
    if (v1 != v2->f0x8_32) {
        if (v1 > 0x3ffff) {
            return ((uint64_t)(sub_144ff6c20(a2)));
        }
        sub_144edb2c0(a1, local_38, 0);
        return sub_1405d0520(a1, a2, a3, ((struct s_1400044d0_16 *)(local_38)));
    }
    v3 = a1->f0x10_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return sub_1453169b0(a2, v1, a3->f0xc_32);
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return sub_1453169b0(a2, v1, a3->f0xc_32);
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            return sub_145316910(((struct s_1403d2260_32 *)(v2)), a2, ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)), a3->f0xc_32);
        }
    }
    return sub_1453169b0(a2, v1, a3->f0xc_32);
}

uint64_t sub_145316910(struct s_145316910_0 *a1, struct s_144ff6c20_0 *a2, struct s_145316910_2 *a3, uint32_t a4)
{
    struct s_145316910_32 *v1;

    sub_144ff6c20(a2);
    v1 = (struct s_145316910_32 *)sub_144eae8a0(a3->f0x30_8, a3->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int8_t)a1->f0x85_8 < 0) {
        v1 = (struct s_145316910_32 *)sub_1405cf780(((struct s_140040120_33 *)(v1->f0x28_64)), a4);
    } else {
        v1 = (struct s_145316910_32 *)sub_145316990(((struct s_140040120_33 *)(v1->f0x20_64)), a4);
    }
    if (v1 != NULL) {
        return sub_1451d82e0(a2, ((struct s_1400854e0_32 *)(v1)), a3, 0);
    }
    return (uint64_t)v1;
}

void *sub_145316990(struct s_145316990_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        if (a1->f0x8_16 > a2) {
            return (void *)((uint64_t)a2 * 160 + a1->f0x0_64);
        }
    }
    return NULL;
}

uint64_t sub_1453169b0(struct s_144ff6c20_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1453169b0_33 *v1;
    struct class_146636ac0 *v2;

    sub_144ff6c20(a1);
    v1 = (struct s_1453169b0_33 *)sub_140067a10(((struct s_140067a10_0 *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8))), a2);
    if (v1 != NULL) {
        v2 = (struct class_146636ac0 *)v1->f0x6d0_64;
        if (v2 != NULL) {
            v1 = (struct s_1453169b0_33 *)((struct class_146636ac0 *)(v2))->vf24();
            if (*(uint16_u *)(((char *)((void *)v1)) + 8) > a3) {
                return sub_1451d82e0(a1, ((struct s_1400854e0_32 *)((uint64_t)a3 * 160 + *(uint64_u *)v1)), 0, ((struct s_140481920_32 *)(((char *)((void *)v2)) + 80)));
            }
        }
    }
    return (uint64_t)v1;
}

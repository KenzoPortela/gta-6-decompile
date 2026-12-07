#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407353b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140129180.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/physics/physics_140735660.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/peds/peds_1453ab570.h"

void class_14653e240::vf51(struct s_14002cd70_0 *a2, struct s_140133910_0 *a3)
{
    struct s_1407353b0_32 *v1;

    if (this->f0x860_64 != (uint64_t)a2) {
        if ((uint8_t)sub_1451edfd0(a2) != 0) {
            v1 = (struct s_1407353b0_32 *)sub_1450f21c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
            sub_140735410(v1->f0x8_64, ((struct s_140735410_1 *)(v1->f0x28_64)), a2, a3); return;
        }
    }
    return;
}

void sub_140735410(uint64_t a1, struct s_140735410_1 *a2, void *a3, struct s_1453ab570_0 *a4)
{
    struct s_140735410_34 *v1;
    struct s_140735660_0 *v2, *v6, *v15;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18;

    if (a2 != a3) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 612)) == 0) {
        return;
    }
    v1 = ((struct s_140129180_32 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140735660_0 *)v1->f0x90_64;
    v3 = sub_140735660(v2, 0xb47cd985);
    v4 = sub_140735660(v2, 0x21342b48);
    v5 = sub_140735660(v2, 0xcabfe637);
    if ((uint16_t)v5 != 0xffff) {
        if ((uint16_t)v3 != 0xffff) {
            sub_1453ab570(a4, (uint16_t)v5, (uint32_t)v3);
        }
        if ((uint16_t)v4 != 0xffff) {
            sub_1453ab570(a4, (uint16_t)v5, (uint32_t)v4);
        }
    }
    v6 = (struct s_140735660_0 *)v1->f0x90_64;
    v7 = sub_140735660(v6, 0xf2a1c534);
    v8 = sub_140735660(v6, 0xfd698774);
    v9 = sub_140735660(v6, 0x69aa20b4);
    v10 = sub_140735660(v6, 0x3da56fb1);
    if ((uint16_t)v8 != 0xffff && (uint16_t)v7 != 0xffff && (uint16_t)v9 != 0xffff && (uint16_t)v10 != 0xffff) {
        sub_1453ab570(a4, (uint16_t)v9, (uint32_t)v8);
        sub_1453ab570(a4, (uint16_t)v10, (uint32_t)v7);
        v6 = (struct s_140735660_0 *)v1->f0x90_64;
    }
    v11 = sub_140735660(v6, 0xc7dd7fbf);
    v12 = sub_140735660(v6, 0xc245480a);
    v13 = sub_140735660(v6, 0xc3fafb53);
    if ((uint16_t)v13 != 0xffff) {
        if ((uint16_t)v11 != 0xffff) {
            sub_1453ab570(a4, (uint16_t)v11, (uint32_t)v13);
        }
        if ((uint16_t)v12 != 0xffff) {
            sub_1453ab570(a4, (uint16_t)v12, (uint32_t)v13);
        }
    }
    v14 = sub_140735660(((struct s_1400262f0_0 *)(v1->f0x90_64)), 0x4253955a);
    if ((uint16_t)v14 != 0xffff) {
        if ((uint16_t)v11 != 0xffff) {
            sub_1453ab570(a4, (uint16_t)v11, (uint32_t)v14);
        }
        if ((uint16_t)v12 != 0xffff) {
            sub_1453ab570(a4, (uint16_t)v12, (uint32_t)v14);
        }
    }
    v15 = (struct s_140735660_0 *)v1->f0x90_64;
    v16 = sub_140735660(v15, 0xf2a1c534);
    v17 = sub_140735660(v15, 0xfd698774);
    v18 = sub_140735660(v15, 0xc7dd7fbf);
    if ((uint16_t)v17 != 0xffff && (uint16_t)v16 != 0xffff && (uint16_t)v18 != 0xffff) {
        sub_1453ab570(a4, (uint16_t)v18, (uint32_t)v17);
        sub_1453ab570(a4, (uint16_t)v18, (uint32_t)v16); return;
    }
    return;
}

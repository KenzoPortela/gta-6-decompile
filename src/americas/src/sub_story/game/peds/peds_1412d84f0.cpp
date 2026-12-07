#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d84f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"
#include "americas/src/sub_story/game/peds/peds_14574f020.h"
#include "americas/src/sub_story/game/camera/camera_1457f3920.h"
#include "americas/src/sub_story/game/camera/camera_145cb8570.h"

void sub_1412d84f0(struct s_1412d84f0_0 *a1)
{
    uint8_t v1;
    struct s_1412d84f0_32 *v2;
    struct s_1412d8660_1 *v3;
    uint64_t v4;

    v1 = a1->f0x273_8;
    if ((((v1 >> 1) | v1) & 1) != 0 || (a1->f0x276_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_1412d8560(((struct s_1400016d0_33 *)(a1->f0x48_64))) == 0) {
        return;
    }
    sub_14574f020();
    v2 = (struct s_1412d84f0_32 *)a1->f0x60_64;
    v3 = (struct s_1412d8660_1 *)a1->f0x100_64;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x20_32;
    }
    sub_1412d8660(((struct s_140001440_32 *)(*(uint64_u *)&g_14ab56e38)), v3, v4); return;
}

int32_t sub_1412d8560(struct s_1412d8560_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_1412d8560_32 *v4;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x30_8;
    if (v2 == 3) {
        v3 = sub_144da28f0(a1->f0x9c_32);
        v1 = (v3 & 0xffffffffffffff00) | (uint8_t)-(uint8_t)v3;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v2 == 2) {
        v4 = (struct s_1412d8560_32 *)sub_144eb3750(a1->f0x9c_32);
        if (v4 != NULL) {
            return sub_144da28f0(v4->f0x9c_32);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1412d85b0(void)
{
    struct s_1412d85b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eb920 *)((struct class_1463eb920 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1412d8660(struct s_1412d8660_0 *a1, struct s_1412d8660_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1412d8660_32 *v2;
    struct s_1412d8660_33 *v3;
    uint64_t local_28;
    uint64_t local_20;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    if (a2 == NULL) {
        v2 = (struct s_1412d8660_32 *)sub_144da6540(v1);
        if (v2 == NULL) {
            sub_1426369f0(); return;
        }
        v3 = (struct s_1412d8660_33 *)v2->f0x10c8_64;
        if (v3 == NULL) {
            sub_1426369f0(); return;
        }
        a2 = (struct s_1412d8660_1 *)sub_144fe8890(((struct s_140001440_32 *)(v3->f0x8_64)), v3->f0xfc0_32);
        if (a2 == NULL) {
            sub_1426369f0(); return;
        }
    }
    if (a2->f0x30_8 != 3) {
        sub_1426369f0(); return;
    }
    if ((uint8_t)sub_144e3fa30(a2->f0x9c_32) != 0) {
        sub_1426369f0(); return;
    }
    local_20 = (uint32_t)sub_145cb8570(a2);
    local_28 = a3;
    sub_141bf1110(0x653766bf, 0, &local_20, &local_28);
    return;
}

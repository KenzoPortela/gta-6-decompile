#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1431027c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1409e9e90.h"
#include "americas/src/sub_story/game/physics/physics_1409ea770.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_141e45a90.h"
#include "americas/src/sub_story/game/streaming/streaming_14270ab80.h"
#include "americas/src/sub_story/game/script/script_1430fec30.h"
#include "americas/src/sub_story/game/script/script_143102a30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3ce0.h"

uint64_t sub_1431027c0(struct s_1431027c0_0 *a1, struct s_1431027c0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1431027c0_32 *v4;
    struct s_1431027c0_33 *v5;
    uint32_t v6, v8;
    struct s_1431027c0_34 *v7;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = (void *)sub_144ff8f50(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (void *)sub_144f8cb60(a1->f0x4_32);
        if (v1 != a2) {
            a1->f0x6e8_8 = 0;
            return (uint64_t)v1;
        }
        sub_1409ea770(a1, 0);
        sub_1430fec30(a1, 1, 0);
        v2 = sub_144ec4150(a2->f0x9c_32);
        v3 = a1->f0x10_64;
        if (!((v3 >> 32) & 1)) {
            if ((v3 >> 23) & 1 && (a1->f0x34_8 & 1) == 0) {
                if (((uint8_t)v2 | !((v3 >> 33) & 1)) == 0) goto L_b12;
            } else if ((uint8_t)v2 == 0) goto L_b12;
        }
        v4 = (struct s_1431027c0_32 *)sub_143102990(a1->f0x648_32);
        if (v4 != NULL) {
            v4->f0x4_32 = *(uint32_u *)&g_14abbef40;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4->f0x8_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            sub_1409ea8b0(a1, v4->f0x0_32, 150, 1);
            sub_1431029e0(a1->f0x644_32, a1->f0x648_32, a2);
            sub_1409ea8b0(a1, v4->f0x0_32, 150, 1);
        }
    L_b12:
        sub_1409e9e90(((struct s_140280040_41 *)(a1->f0x728_64)), 1024);
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        local_3c = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)&local_38[8] = (void *)sub_143102a30;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = (void *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        if ((a1->f0x12_8 & 2) != 0) {
            a1->f0x6e8_8 = 0;
            return (uint64_t)v1;
        }
    } else {
        if (a1->f0x6e8_8 != 0) {
            a1->f0x6e8_8 = 0;
            return (uint64_t)v1;
        }
        sub_1409e9e90(((struct s_140280040_41 *)(a1->f0x728_64)), 1024);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1409ea8b0)(a1, 0x3a98, 150, 1,   &v1);
    a1->f0x6e8_8 = 0;
    return (uint64_t)v1;
}

void *sub_143102990(uint32_t a1)
{
    uint32_t v1;
    bool v2;

    v1 = (uint32_t)sub_145ed3ce0(a1);
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 >> 4) * 336 + *(uint64_u *)&g_14a4a1478 + (uint64_t)(v1 & 0xf) * 20 + 16) + 4);
}

void sub_1431029e0(uint32_t a1, uint32_t a2, struct s_144ef3fe0_0 *a3)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c0[184];

    ((struct class_146255e60 *)((struct class_146255e60 *)local_c0))->ctor(a1, a2, a3);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_c0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}

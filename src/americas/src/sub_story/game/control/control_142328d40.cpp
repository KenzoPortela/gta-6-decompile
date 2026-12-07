#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142328d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_1422f9020.h"
#include "americas/src/sub_story/game/frontend/frontend_142a80730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1461ba770 *sub_142328d40(void)
{
    struct class_1461ba770 *v1;

    v1 = (struct class_1461ba770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ba770 *)(v1))->ctor();
    }
    return v1;
}

void sub_142328d70(uint64_t a1, struct class_1461ba770 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba770 *)(a2))->ctor(); return;
}

struct class_1461ba770 *class_1461ba770::ctor()
{
    this->vt = ((struct class_1461ba770_vtbl *)((void *)&g_1461ba770));
    this->f0x8_64 = 0;
    return this;
}

int8_t class_1461ba770__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142328fd0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f9020(v1);
    }
    return 1;
}

void *class_1461ba770__vf1(uint64_t a1, void *a2)
{
    sub_142328fd0(a2);
    return a2;
}

struct class_1461ba770 *class_1461ba770::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ba770_vtbl *)((void *)&g_1461ba770));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_14659e650 *class_1461ba770__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146869250));
}

int32_t class_1461ba770::vf8(uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1;
    struct s_142328e40_32 *v2;
    struct s_140591110_0 *v3;
    uint64_t v4;
    uint8_t local_30[12];

    if ((a5 & 8) == 0) {
        v1 = 2;
    } else {
        v2 = (struct s_142328e40_32 *)sub_142328ed0(a3);
        if (v2 == NULL) {
            v1 = 2;
        } else {
            sub_141a3efc0(local_30);
            v3 = (struct s_140591110_0 *)sub_142a80790(((struct s_14050c330_0 *)(v2->f0x70_64)), *(uint32_u *)local_30);
            if (v3 == NULL) {
                v1 = 2;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, this->f0x8_64,   &v4);
                *(ptr_u *)local_30 = (void *)&g_1461bc370;
                *(uint32_u *)&local_30[8] = v4;
                sub_140591110(v3, ((uint64_t)(local_30)));
                v1 = 1;
            }
        }
    }
    return v1;
}

void *sub_142328ed0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14066a3d0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

uint64_t sub_142328f10(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a914 : 0;
}

uint64_t sub_142328f30(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a910 : 0;
}

uint64_t sub_142328f50(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a90c : 0;
}

uint64_t sub_142328f70(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a904 : 0;
}

uint64_t sub_142328f90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a900 : 0;
}

uint64_t sub_142328fb0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8fc : 0;
}

void sub_142328fd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869260;
    return;
}

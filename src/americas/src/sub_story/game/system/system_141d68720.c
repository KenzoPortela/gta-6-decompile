#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d68720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"
#include "americas/src/sub_story/game/network/network_142f59040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/text/text_1452685a0.h"

void sub_141d68720(struct class_14639a458 *a1, uint32_t a2)
{
    struct s_141d68720_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct class_14639a458 *v4;
    void *v5, *v6;
    uint32_t local_1c;

    if (a2 != 32) {
        return;
    }
    v1 = *(ptr_u *)&g_14aae3b70;
    v2 = v1->f0x40_32;
    sub_140019da0(v2, &local_1c);
    v3 = sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | v1->f0x100_8);
    v4 = *(ptr_u *)&g_14aae3b18;
    sub_142f5a750(v4, local_1c, (uint8_t)v3);
    if (a1->f0x30_8 != 0) {
        return;
    }
    v5 = (void *)v4 + 552;
    sub_140004b40(v5);
    v6 = (void *)(*(uint64_u *)&g_14aae3b18 + 584);
    sub_140004b40(v6);
    a1->f0x1d4_8 = 0;
    a1->f0x30_8 = 1;
    if (a1->f0x1d6_8 == 0 && a1->f0x1d5_8 == 0) {
        if ((uint8_t)sub_1452685a0() != 0) {
            sub_142f590a0(a1);
        }
    }
    sub_144d9dab0(v6);
    sub_144d9dab0(v5);
    return;
}

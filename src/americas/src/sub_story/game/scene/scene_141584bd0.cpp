#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141584bd0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015db10.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/peds/peds_14526f730.h"
#include "americas/src/sub_story/game/network/network_1452d8c60.h"
#include "americas/src/sub_story/game/network/network_1452d8c70.h"

void sub_141584bd0(struct s_141584bd0_0 *a1, uint64_t a2, struct s_141584bd0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_1465653f0 *)((struct class_1465653f0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_141584c20(struct s_141584c20_0 *a1, uint64_t a2)
{
    struct s_141584c20_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141584c20_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 224) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1784)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab360));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_1465653f0::vf1()
{
    void *v1, *v6;
    struct s_141584c70_32 *v2;
    uint8_t v3;
    struct s_141584c70_33 *v4;
    uint64_t v5, v7;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141584c70_32 *)sub_14525a3b0(((struct s_1400016d0_33 *)(v1)));
    this->f0x414_32 = 0x40000000;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)(((char *)(v1)) + 250);
    if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v3) - 9) > 2) {
        if (v3 != 1) {
            return;
        }
        v4 = (struct s_141584c70_33 *)sub_1452d8c60(v2->f0x34_32);
        if (v4 == NULL) {
            return;
        }
        v5 = sub_1452d8c70(v4->f0x10_32);
        if (v5 == 0) {
            return;
        }
        v6 = (void *)(v5 + 24);
    } else {
        v7 = sub_14526f730(v2->f0x2c_32);
        if (v7 == 0) {
            return;
        }
        v6 = (void *)(v7 + 60);
    }
    this->f0x414_32 = *(uint32_u *)v6;
    return;
}

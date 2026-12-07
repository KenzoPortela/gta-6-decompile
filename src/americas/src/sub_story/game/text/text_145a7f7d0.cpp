#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7f7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/text/text_140764970.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa0d0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14282fb90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145b5ab80.h"

struct class_1462f76c0 *class_1462f76c0::ctor_2(struct s_1400016d0_33 *a2, uint32_t a3, struct s_140141810_42 *a4, uint8_t a5)
{
    uint8_t v1, v2, v6;
    v256_t v3;
    uint32_t v4, v7;
    struct s_145a7f7d0_3 *v5;

    v1 = a5;
    v2 = v1;
    this->vt = ((struct class_1462f76c0_vtbl *)((void *)&g_1462f76c0));
    sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x50_64 = 0xbf800000bf800000;
    v3 = *(v256_t *)&g_1461623e0;
    this->f0x58_32 = 0xbf800000;
    this->f0x60_64 = a4 != NULL ? (uint64_t)a4 : (uint64_t)&g_1478b00c0;
    this->f0x68_32 = a3;
    *(v256_u *)(((char *)((void *)this)) + 108) = v3;
    this->f0x8c_64 = 0x3f80000000000000;
    this->f0x94_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_8 = v1;
    this->f0xa9_8 = (this->f0xa9_8 & 0xf8) + 1;
    v4 = *(uint32_u *)&g_146dd59cc * 0x1d63e5 + 0x269ec3;
    *(uint32_u *)&g_146dd59cc = v4;
    this->f0xab_8 = v4;
    this->f0xaa_8 = ~rol8((uint8_t)v4, 3);
    this->f0xac_8 = 2;
    this->f0xad_8 = this->f0xad_8 & 0xf8;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 189) = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 226) = v256(0, 0, 0, 0);
    this->f0x108_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 264);
        v2 = this->f0xa8_8;
    }
    if (v2 != 0) {
        v5 = (struct s_145a7f7d0_3 *)this->f0x60_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0xd8_32;
            v6 = (uint8_t)(v7 >> 6) & 0x10;
        }
    } else {
        v6 = 0;
    }
    this->f0xac_8 = (this->f0xac_8 & 0xef) | v6;
    this->sub_145a7f950();
    this->f0xc4_32 = (uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)));
    return this;
}

void class_1462f76c0::sub_145a7f950()
{
    struct s_145a7f950_32 *v1;
    struct s_140d5d9a0_1 *v2;
    void *v3;

    sub_145a7f9d0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 80)));
    v1 = (struct s_145a7f950_32 *)this->f0x60_64;
    v2 = (struct s_140d5d9a0_1 *)sub_145a7f9f0(((struct s_1401457e0_32 *)(v1)), ((struct s_1400016d0_33 *)(this->f0x108_64)));
    v3 = ((char *)((void *)this)) + 8;
    if (v2 != NULL) {
        sub_140d5d9a0(((struct s_140161050_32 *)(v3)), v2);
    } else {
        sub_14150aa30(((struct s_140161050_32 *)(v3)), 9, v1->f0xb8_32, 0);
    }
    this->f0x20_64 = 0;
    this->sub_145a7f9c0(((char *)((void *)this)) + 32);
    this->f0x18_64 = (uint64_t)this;
    return;
}

struct class_1462f76c0 *class_1462f76c0::sub_145a7f9c0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145b5ab80;
    return this;
}

void sub_145a7f9d0(struct s_145a7f9d0_0 *a1)
{
    a1->f0x0_64 = 0x3f8000003f800000;
    a1->f0x8_32 = 0x3f800000;
    return;
}

uint64_t sub_145a7f9f0(struct s_145a7f9f0_0 *a1, struct s_145a7fa20_0 *a2)
{
    if (a1 == NULL) {
        if (a2 == NULL) {
            return 0;
        }
    } else if (((a2 == NULL) | ((a1->f0xd9_8 & 0x10) >> 4)) != 0) {
        return 0;
    }
    return ((uint64_t)(sub_145a7fa20(a2)));
}

void *sub_145a7fa20(struct s_145a7fa20_0 *a1)
{
    uint32_t v1;
    struct s_145a7fa20_32 *v2;
    struct s_145a7fa20_33 *v3;
    struct s_145a7fa20_34 *v4;
    void *v5;
    struct s_145a7fa20_35 *v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = (struct s_145a7fa20_32 *)sub_140d5d820();
        if (v2 != NULL) {
            return (void *)v2->f0x10_64;
        }
    }
    v3 = (struct s_145a7fa20_33 *)sub_144e59150(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_145a7fa20_34 *)v3->f0x128_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x10_64;
            if (v5 != NULL) {
                return v5;
            }
        }
    }
    v6 = (struct s_145a7fa20_35 *)a1->f0x20_64;
    if (v6 != NULL) {
        v2 = (struct s_145a7fa20_32 *)v6->f0x1c0_64;
        if (v2 != NULL) {
            return (void *)v2->f0x10_64;
        }
    }
    return NULL;
}

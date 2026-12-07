#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c892f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89300.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/network/network_1411fc840.h"
#include "americas/src/sub_story/game/network/network_1412e4480.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417b8500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419a99e0.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/animation/animation_141a1af70.h"
#include "americas/src/sub_story/game/task/ai_141ccb860.h"
#include "americas/src/sub_story/game/task/ai_141ccb8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/camera/camera_143c850b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/animation/animation_1455411a0.h"

uint64_t class_1466503a0::class_1463ca1c0__vf31_off1()
{
    struct s_145a1b790_32 *v1, *v7;
    struct s_145a1b790_33 *v2;
    struct s_145a1b790_34 *v3;
    struct s_145a1b790_35 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v8, v9;
    struct class_1463cb6b8 *v10;
    struct class_1463cb6a8 *v11;
    struct class_1463cb6c8 *v12;
    struct class_1463cb6d8 *v13;
    struct s_145a1bab0_0 *v14;

    v1 = (struct s_145a1b790_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_145a1b790_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145a1b790_34 *)v2->f0x6e68_64;
            if (v3 != NULL) {
                v4 = (struct s_145a1b790_35 *)this->f0x950_64;
                if (v4 != NULL) {
                    if ((uint8_t)sub_1412e4480((uint8_t)v4->f0xb0_32) == 0) {
                        v5 = v3->f0x44_32;
                        v6 = (void *)v3->f0x48_64;
                        if ((uint8_t)sub_1409c4860(v5, v6, 0x3b8f078a) != 0) {
                            if ((uint8_t)sub_140315760(v5, v6, 0x3b8f078a) == 0) {
                                ((void (*)(FD_ANYARGS))sub_140c89300)(v3, 0x3b8f078a, 0x3b8f078a);
                            }
                        }
                    } else if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, 0x8d0389e7) != 0) {
                        if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x8d0389e7) == 0) {
                            sub_140c892f0(v3, 0x8d0389e7);
                        }
                    }
                }
            }
        }
    }
    sub_141ccb860(*(uint32_u *)(this->f0x10_64 + 156));
    sub_145a1bfd0(this);
    this->f0xb96_8 = (this->f0xb96_8 & 0xf3) | 4;
    sub_145a1bc70(this);
    v7 = (struct s_145a1b790_32 *)this->f0x10_64;
    if (this->f0x280_64 != 0) {
        if ((uint8_t)sub_14527f5c0(v7, 0, 0, 1) != 0) {
            v8 = sub_144fa1860(v7->f0x9c_32) + 3652;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 0x40;
        }
        ((void (*)(FD_ANYARGS))sub_145a1bb90)(this, v7, 0);
    }
    if ((this->f0xb9a_8 & 4) != 0) {
        v9 = ((uint64_t)(sub_1450f21c0(v7->f0x9c_32)));
        if (v9 != 0) {
            sub_1416d5420(((void *)(v9)), 0, 1, 0);
            this->f0xb9a_8 = this->f0xb9a_8 & 0xfb;
        }
    }
    v10 = (struct class_1463cb6b8 *)this->f0x298_64;
    if (v10 != NULL) {
        v10->vt->vf0_deleting_dtor(v10, 1);
    }
    this->f0x298_64 = 0;
    v11 = (struct class_1463cb6a8 *)this->f0x2a0_64;
    if (v11 != NULL) {
        v11->vt->vf0_deleting_dtor(v11, 1);
    }
    this->f0x2a0_64 = 0;
    v12 = (struct class_1463cb6c8 *)this->f0x2b0_64;
    if (v12 != NULL) {
        v12->vt->vf0_deleting_dtor(v12, 1);
    }
    this->f0x2b0_64 = 0;
    v13 = (struct class_1463cb6d8 *)this->f0x2a8_64;
    if (v13 != NULL) {
        v13->vt->vf0_deleting_dtor(v13, 1);
    }
    this->f0x2a8_64 = 0;
    sub_1407481a0(((struct s_140747fe0_0 *)(((char *)((void *)this)) + 2720)));
    v14 = (struct s_145a1bab0_0 *)sub_144eda700(v7->f0x9c_32);
    if (v14 != NULL) {
        sub_145a1bab0(v14, this);
    }
    sub_145a1b9f0(((struct s_143c850b0_0 *)(((char *)((void *)this)) + 2512)));
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

void sub_145a1b9f0(struct s_145a1b9f0_0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x8_64 | a1->f0x0_64) == 0) {
        return;
    }
    a1->f0x0_64 = 0;
    sub_1455411a0(((char *)((void *)a1)) + 8, 0);
    a1->f0x20_64 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f8000003f800000;
    a1->f0x38_8 = 0;
    sub_145a1ba80(a1);
    a1->f0xc4_32 = 0;
    v2 = a1->f0xc8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    return;
}

void sub_145a1ba80(void *a1)
{
    sub_140993770(((struct class_1463b6720 *)(((char *)(a1)) + 64)));
    sub_140993770(((struct class_1463b6720 *)(((char *)(a1)) + 128))); return;
}

void sub_145a1bab0(struct s_145a1bab0_0 *a1, struct class_1466503a0 *a2)
{
    if (a1->f0x10000_64 == (uint64_t)a2) {
        sub_145a1bb00(a2, ((struct s_145a1bb00_1 *)(((char *)((void *)a1)) + 0xfac0)));
    }
    if (a1->f0x106d0_64 != (uint64_t)a2) {
        return;
    }
    sub_145a1bb00(a2, ((struct s_145a1bb00_1 *)(((char *)((void *)a1)) + 0x10190))); return;
}

void sub_145a1bb00(struct s_145a1bb00_0 *a1, struct s_145a1bb00_1 *a2)
{
    sub_141ccb8c0(a1);
    a1->f0x930_64 = 0;
    a1->f0xb50_64 = 0;
    a2->f0x84_32 = a1->f0x99c_32;
    a2->f0x38_8 = (a2->f0x38_8 & 0xf5) | 2;
    sub_145a1bb50(((struct s_145a1bb50_0 *)(a2))); return;
}

void sub_145a1bb50(struct s_145a1bb50_0 *a1)
{
    struct s_145a1bb50_32 *v1;

    v1 = (struct s_145a1bb50_32 *)a1->f0x548_64;
    if (v1 != NULL) {
        if (v1->f0x137_8 == 1) {
            sub_140f7b380(v1, 1);
        }
    }
    a1->f0x548_64 = 0;
    return;
}

void sub_145a1bb90(struct class_1466503a0 *a1, struct s_145a1bb90_1 *a2)
{
    struct class_1463cb698 *v1;
    struct s_145a1bb90_32 *v2;
    uint32_t v3;

    v1 = (struct class_1463cb698 *)a1->f0x290_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    a1->f0x290_64 = 0;
    v2 = (struct s_145a1bb90_32 *)a1->f0xb28_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        a1->f0xb28_64 = 0;
    }
    if ((int8_t)a1->f0xb9b_8 < 0) {
        sub_140f7b860(((struct s_140f7b860_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0))), 0, 1, 0.0, 0x3e087fcc, 0, 0, 0);
        a1->f0xb9b_8 = a1->f0xb9b_8 & 0x7f;
    }
    return;
}

uint64_t sub_145a1bc70(struct class_1466503a0 *a1)
{
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 696)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 720)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 744)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 768)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 792)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 912)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 936)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 864)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 984)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1008)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1032)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1056)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2184)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2208)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2232)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1080)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1104)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1128)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1152)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1176)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1200)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1224)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2256)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1320)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1344)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1368)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1392)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1416)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2280)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1296)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1536)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1248)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1272)));
    return sub_145a1be40(a1);
}

uint64_t sub_145a1be40(void *a1)
{
    sub_145a1bfc0(a1);
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 888)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1944)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1968)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1992)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1464)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1704)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1752)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1872)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1920)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1488)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1560)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1440)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1656)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1632)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1680)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1728)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1776)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1824)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1848)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1896)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 2040)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 2016)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 2136)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 2160)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 2064)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 2088)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 2112)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1512)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1584)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1608)));
}

uint64_t sub_145a1bfc0(void *a1)
{
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1800)));
}

void sub_145a1bfd0(struct s_145a1bfd0_0 *a1)
{
    struct s_145a1bfd0_32 *v1, *v5;
    struct s_145a1bfd0_34 *v2;
    struct s_145a1bfd0_36 *v3;
    struct s_142ec0c50_2 *v4;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = (struct s_145a1bfd0_32 *)a1->f0xb60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145a1bfd0_34 *)sub_1404dd470(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL && v1->f0x38_8 == 1) {
        if (v1->f0x8_64 != 0 && v1->f0x10_64 != 0) {
            v3 = ((struct s_1404dd080_0 *)(*(ptr_u *)(v2->f0x198_64 + 16)));
            v4 = (struct s_142ec0c50_2 *)sub_140dfa990(v3->f0x60_32, ((void *)(v3->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 8)));
            if (v4 != NULL) {
                sub_142ec0c50(local_1c, v2, v4, 0x3b8f078a);
            }
        }
        v5 = (struct s_145a1bfd0_32 *)a1->f0xb60_64;
        sub_1411fc840(((struct class_146396d00 *)(((char *)((void *)v2)) + 400)), local_20, v5->f0x28_32, (int64_t)(int32_t)v5->f0x30_32, 0x3b8f078a, 0);
        v1 = (struct s_145a1bfd0_32 *)a1->f0xb60_64;
        if (v1 == NULL) {
            a1->f0xb60_64 = 0;
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    a1->f0xb60_64 = 0;
    return;
}

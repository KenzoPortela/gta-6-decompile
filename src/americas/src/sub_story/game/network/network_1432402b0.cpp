#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269c40.h"
#include "americas/src/sub_story/game/network/network_140392a50.h"
#include "americas/src/sub_story/game/peds/peds_140392ab0.h"
#include "americas/src/sub_story/game/stats/stats_140392b00.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140392c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/stats/stats_1407e4aa0.h"
#include "americas/src/sub_story/game/stats/stats_1407e4b30.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/network/network_141791850.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/stats/stats_141ba5280.h"
#include "americas/src/sub_story/game/network/network_141ca18e0.h"
#include "americas/src/sub_story/game/network/network_141d26d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/peds/peds_1420097e0.h"
#include "americas/src/sub_story/game/network/network_1420b6380.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5490.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/renderer/renderer_1432392c0.h"
#include "americas/src/sub_story/game/network/network_1432401c0.h"
#include "americas/src/sub_story/game/stats/stats_143d99550.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d97c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145813330.h"
#include "americas/src/sub_story/game/network/network_145813350.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/network/network_145863100.h"
#include "americas/src/sub_story/game/network/network_1458b5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cefd0.h"
#include "americas/src/sub_story/game/network/network_145ab6320.h"
#include "americas/src/sub_story/game/network/network_145b13d30.h"
#include "americas/src/sub_story/game/system/system_145c8f4c0.h"
#include "americas/src/sub_story/game/network/network_145d414d0.h"
#include "americas/src/sub_story/game/network/network_145d41530.h"
#include "americas/src/sub_story/game/network/network_145ed6be0.h"
#include "americas/src/sub_story/game/network/network_145ed6c00.h"
#include "americas/src/sub_story/game/network/network_145f05600.h"

void sub_1432402b0(struct s_1432402b0_0 *a1, uint16_t a2)
{
    if (__builtin_expect(!!(a1->f0x68_32 != 1), 0)) {
        sub_145d414d0(a1);
        a1->f0x88_64 = 0;
        a1->f0x94_32 = 0;
        a1->f0x9c_16 = a2;
        a1->f0x9e_8 = 0;
        sub_143240300(a1); return;
    }
    return;
}

__regs_t sub_143240300(struct s_143240300_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint128_t v3;
    bool v5;
    uint64_t v6;

    if ((uint8_t)sub_145c8f4c0() != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x50_64))(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((char *)((void *)a1)) + 104, a1->f0x9c_16)   != 0) {
            a1->f0x9e_8 = 0;
            v1 = ((char *)((void *)a1)) + 112;
            v2 = *(uint32_u *)&g_1480182c8;
            if (v2 != 0) {
                sub_1413d7480(((struct s_14007c4d0_32 *)(v1)), v2);
                return __tailcall(sub_145f05600(((struct s_14007c4d0_32 *)(v1))));
            }
            return __tailcall(sub_141288090(v1));
        }
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 5, 105, 0x660eb03f);
    a1->f0x9e_8 = 1;
    ((uint128_t (*)(FD_ANYARGS))sub_141288090)(((char *)((void *)a1)) + 112,   &v3);
    a1->f0x68_32 = 1;
    a1->f0x6c_32 = 602;
    v4 = atomic_cas32((uint64_t)&a1->f0x68_32, 1, 2);
    v5 = v4 == 1;
    v6 = v5 ? 1 : (uint64_t)v4;
    if (__builtin_expect(!!(v4 != 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)v6,   &v3,   &v6);
    }
    a1->f0x88_64 = 0;
    a1->f0x94_32 = 0;
    return __regs(  v6,   v3);
}

struct class_1463dbf98 *class_1463dbf98::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_1463dbf98::vf1(struct s_140d00c90_1 *a2)
{
    struct class_1463dbf98 *self = this;
    uint64_t v1, v7;
    uint32_t v2, v4, v6, v8;
    uint8_t v3;
    bool v5, v9;
    uint8_t local_58[72];

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 6) {
        return v1;
    }
    v2 = a2->f0x10_32;
    if (v2 != self->f0x30_32) {
        return v2;
    }
    self->f0x30_32 = 0xffffffff;
    v3 = a2->f0x131_8;
    self->f0x3c_32 = a2->f0x14_32;
    if (v3 != 1) {
        v4 = atomic_cas32((uint64_t)&self->f0x38_32, 1, 2);
        v5 = v4 == 1;
        v6 = v5 ? 1 : (uint64_t)v4;
        if (v4 == 1) goto L_b6;
        v7 = 133;
    } else {
        v8 = atomic_cas32((uint64_t)&self->f0x38_32, 1, 3);
        v9 = v8 == 1;
        v6 = v9 ? 1 : (uint64_t)v8;
        if (v9) goto L_b6;
        v7 = 126;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, v7, 0x2ac1ef23, 3, v6);
L_b6:
    if (a2->f0x131_8 == 0) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 4, 236, 0xc649f7bd);
    }
    sub_141ca18e0(local_58, 64, ((void *)(a2->f0x118_64)), a2->f0x120_32, 0x16c9c86);
    sub_143240550(self, local_58);
    ((uint64_t (*)(FD_ANYARGS))sub_141791850)(((char *)((void *)self)) + 64,   &v1);
    return v1;
}

void sub_143240550(struct class_1463dbf98 *a1, void *a2)
{
    struct s_143240550_32 *v1;
    void *v2, *v3, *v4, *v15, *v21, *v27;
    struct s_1457d1ec0_0 *v5, *v11, *v17;
    int64_t v6, v12, v18, v23;
    uint64_t v7, v8, v13, v14, v19, v20, v24, v25;
    uint16_t v9, v29, v30;
    struct s_143240550_33 *v10;
    uint32_t v16, v28;
    struct s_1457d1ec0_0 *v22;
    struct s_143240550_34 *v26;
    uint32_t local_2c;

    v1 = (struct s_143240550_32 *)sub_141d700e0(((void *)(*(uint64_u *)&g_14abcd240)), a2, ((void *)(&g_14678d1bb)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 3, 259, 0xbc1db02); return;
    }
    v2 = (void *)sub_14582b020();
    v3 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 3, 266, 0x992197ae);
    } else {
        v4 = (void *)sub_14044fe00(v3, sub_145813350(0), 0);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = (struct s_1457d1ec0_0 *)&g_146c31940;
            v6 = 3;
            v7 = 274;
            v8 = 0xd3fa8a7c;
            sub_1457d1ec0(v5, v6, v7, v8);
            v9 = 0xffff;
        } else {
            v10 = (struct s_143240550_33 *)sub_14044fe00(v4, v2, 0);
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v11 = (struct s_1457d1ec0_0 *)&g_146c31940;
                v12 = 3;
                v13 = 279;
                v14 = 0xa0bd0a57;
                sub_1457d1ec0(v11, v12, v13, v14);
                v9 = 0xffff;
            } else {
                local_2c = 0xffffffff;
                if (v10->f0x58_32 == 0) {
                    v15 = NULL;
                } else {
                    v15 = (void *)v10->f0x50_64;
                }
                sub_1412da520(v15, ((void *)("%d")), &local_2c);
                v16 = local_2c;
                if (__builtin_expect(!!(v16 == -1), 0)) {
                    v17 = (struct s_1457d1ec0_0 *)&g_146c31940;
                    v18 = 3;
                    v19 = 285;
                    v20 = 0x57183dcf;
                    sub_1457d1ec0(v17, v18, v19, v20);
                    v9 = 0xffff;
                } else {
                    v9 = v16;
                }
            }
        }
        a1->f0x68_16 = v9;
        v21 = (void *)sub_14044fe00(v3, sub_145813350(1), 0);
        if (__builtin_expect(!!(v21 == NULL), 0)) {
            v22 = (struct s_1457d1ec0_0 *)&g_146c31940;
            v23 = 3;
            v24 = 274;
            v25 = 0xd3fa8a7c;
        } else {
            v26 = (struct s_143240550_34 *)sub_14044fe00(v21, v2, 0);
            if (__builtin_expect(!!(v26 == NULL), 0)) {
                v22 = (struct s_1457d1ec0_0 *)&g_146c31940;
                v23 = 3;
                v24 = 279;
                v25 = 0xa0bd0a57;
            } else {
                local_2c = 0xffffffff;
                if (v26->f0x58_32 == 0) {
                    v27 = NULL;
                } else {
                    v27 = (void *)v26->f0x50_64;
                }
                sub_1412da520(v27, ((void *)("%d")), &local_2c);
                v28 = local_2c;
                if (__builtin_expect(!!(v28 != -1), 1)) {
                    v29 = v28;
                    a1->f0x6a_16 = v29;
                    goto L_b15;
                }
                v22 = (struct s_1457d1ec0_0 *)&g_146c31940;
                v23 = 3;
                v24 = 285;
                v25 = 0x57183dcf;
            }
        }
        sub_1457d1ec0(v22, v23, v24, v25);
        v30 = 0xffff;
        a1->f0x6a_16 = v30;
    }
L_b15:
    sub_140115780(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    return;
}

void class_1463dbf98::dtor()
{
    this->vt = ((struct class_1463dbf98_vtbl *)((void *)&g_1463dbf98));
    sub_1432407d0(((struct s_140122ce0_0 *)(this)));
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)this)) + 64)));
    sub_144fefc30(((char *)((void *)this)) + 52);
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3(); return;
}

void sub_1432407d0(struct s_1432407f0_0 *a1)
{
    sub_1432407f0(a1);
    sub_143240810(a1); return;
}

int32_t sub_1432407f0(struct s_1432407f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_145d41530(((struct s_143240200_0 *)(a1)));
    a1->f0x68_32 = 0xffffffff;
    return v1;
}

void sub_143240810(struct s_143240810_0 *a1)
{
    sub_144fefc30(((char *)((void *)a1)) + 52);
    a1->f0x6c_32 = 0xffffffff;
    return;
}

int32_t sub_143240830(struct s_143240830_0 *a1, struct s_143dcf8b0_3 *a2, uint16_t a3)
{
    uint64_t v1;

    v1 = sub_145268610();
    if (__builtin_expect(!!((uint32_t)v1 < 4), 0)) {
        return sub_143dcf8b0((uint32_t)v1, sub_145813330(a1->f0xef0_8), a3, a2);
    }
    return 0;
}

void sub_143240880(struct s_143240880_0 *a1)
{
    struct s_143240880_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_143240880_33 *v5;
    struct s_143240880_34 *v6;
    struct s_143240880_35 *v7, *v8;
    struct s_143240880_36 *v9, *v10;
    struct s_143240880_37 *v11;

    sub_1432409b0(((struct s_141d26d70_0 *)(a1)));
    v1 = (struct s_143240880_32 *)a1->f0x2db0_64;
    if (v1 != NULL) {
        v2 = (struct s_143240880_32 *)atomic_cas64((uint64_t)&a1->f0x2db0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 0x2d90;
            v5 = (struct s_143240880_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_143240880_33 *)(v5->f0x0_64))) {
                v6 = (struct s_143240880_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_143240880_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0x2da0_64 = 0;
                v8 = (struct s_143240880_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_143240880_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    a1->f0x2da8_64 = 0;
                    v10 = (struct s_143240880_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_143240880_37 *)a1->f0x2da0_64;
                    *(ptr_u *)(a1->f0x2da8_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x2da8_64;
                    *(uint128_u *)&a1->f0x2da0_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    ((struct class_1463dbf98 *)((struct class_1463dbf98 *)((uint64_t)a1 + 0x2d20)))->dtor();
    ((struct class_146546e30 *)((struct class_146546e30 *)((uint64_t)a1 + 7712)))->ctor();
    ((struct class_146546e30 *)((struct class_146546e30 *)((uint64_t)a1 + 3872)))->ctor();
    ((struct class_146546e30 *)((struct class_146546e30 *)((uint64_t)a1 + 32)))->ctor(); return;
}

void sub_1432409b0(struct s_1432409b0_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    sub_143241320(a1, 0);
    sub_1432413a0(a1);
    sub_1432413e0(a1);
    sub_143da33c0(((struct s_143da33c0_0 *)(((char *)((void *)a1)) + 0x2d90)));
    a1->f0x2db8_32 = 0;
    a1->f0x2dc0_64 = 0;
    a1->f0x2dc8_16 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void class_146546e30::ctor()
{
    uint64_t v1;

    sub_143240e40(((struct s_143240e40_0 *)(this)));
    sub_143240e70(((struct s_14000b830_32 *)(((char *)((void *)this)) + 3664)));
    sub_143240e70(((struct s_14000b830_32 *)(((char *)((void *)this)) + 3504)));
    this->vt = ((struct class_146546e30_vtbl *)((void *)&g_146546e30));
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)this)) + 3444)));
    v1 = this->f0xd50_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 3327) & 0xfffffffffffffff0);
    }
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3264)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3224)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3184)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3144)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3104)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3064)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3024)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2984)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2944)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2904)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2864)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2824)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2784)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2744)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2704)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2664)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2624)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2584)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2544)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2504)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2464)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2424)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2384)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2344)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2304)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2264)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2224)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2184)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2144)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2104)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2064)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2024)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1984)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1944)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1904)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1864)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1824)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1784)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1744)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1704)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1664)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1624)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1584)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1544)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1504)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1464)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1424)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1384)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1344)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1304)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1264)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1224)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1184)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1144)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1104)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1064)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1024)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 984)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 944)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 904)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 864)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 824)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 784)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 744)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 704)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 664)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 624)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 584)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 544)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 504)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 464)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 424)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 384)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 344)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 304)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 264)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 224)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 184)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 144)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 104)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    sub_144fefc30(((char *)((void *)this)) + 84);
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3(); return;
}

void sub_143240e40(struct s_143240e40_0 *a1)
{
    sub_1432412d0(((struct s_140004b40_0 *)(a1)), 0);
    sub_143d99b30(((struct s_143d99b30_0 *)(a1)));
    a1->f0xef0_8 = 3;
    a1->f0xef4_32 = 0xffffffff;
    return;
}

void sub_143240e70(struct s_143240e70_0 *a1)
{
    uint64_t v1;

    sub_145d414d0(((struct s_1432402b0_0 *)(a1)));
    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
}

struct class_146546e30 *class_146546e30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146546e30_vtbl *)((void *)&g_146546e30));
    sub_1441d2f30(((struct s_14003ac60_0 *)(((char *)((void *)this)) + 3444)));
    v1 = this->f0xd50_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 3327) & 0xfffffffffffffff0);
    }
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3264)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3224)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3184)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3144)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3104)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3064)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 3024)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2984)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2944)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2904)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2864)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2824)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2784)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2744)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2704)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2664)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2624)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2584)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2544)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2504)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2464)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2424)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2384)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2344)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2304)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2264)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2224)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2184)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2144)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2104)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2064)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2024)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1984)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1944)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1904)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1864)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1824)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1784)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1744)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1704)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1664)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1624)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1584)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1544)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1504)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1464)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1424)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1384)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1344)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1304)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1264)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1224)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1184)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1144)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1104)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1064)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 1024)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 984)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 944)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 904)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 864)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 824)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 784)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 744)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 704)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 664)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 624)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 584)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 544)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 504)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 464)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 424)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 384)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 344)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 304)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 264)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 224)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 184)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 144)));
    sub_1451c4210(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 104)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    sub_144fefc30(((char *)((void *)this)) + 84);
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void sub_1432412d0(struct s_1432412d0_0 *a1, uint32_t a2)
{
    sub_145d414d0(((struct s_1432402b0_0 *)(((char *)((void *)a1)) + 3504)));
    sub_145d414d0(((struct s_1432402b0_0 *)(((char *)((void *)a1)) + 3664)));
    sub_143d99b70(((struct s_143d99b70_0 *)(a1)));
    a1->f0xef8_16 = 0xffff;
    if (a2 == 0) {
        a1->f0xefa_16 = 0xffff;
    }
    return;
}

uint64_t sub_143241320(struct s_143241320_0 *a1, uint32_t a2)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    sub_1432412d0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 32)), a2);
    sub_1432412d0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 3872)), a2);
    sub_1432412d0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 7712)), a2);
    v1 = ((char *)((void *)a1)) + 0x2d20;
    sub_1432407f0(((struct s_140122ce0_0 *)(v1)));
    if (a2 == 0) {
        sub_143240810(((struct s_140122ce0_0 *)(v1)));
        a1->f0x2dc8_8 = 0;
    }
    a1->f0x2db8_32 = 0;
    a1->f0x2dca_8 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
}

void sub_1432413a0(void *a1)
{
    sub_143240e40(((struct s_143240e40_0 *)(((char *)(a1)) + 32)));
    sub_143240e40(((struct s_143240e40_0 *)(((char *)(a1)) + 3872)));
    sub_143240e40(((struct s_143240e40_0 *)(((char *)(a1)) + 7712))); return;
}

void sub_1432413e0(void *a1)
{
    sub_1432407d0(((struct s_140122ce0_0 *)(((char *)(a1)) + 0x2d20))); return;
}

void sub_1432413f0(struct s_1432413f0_0 *a1)
{
    uint32_t local_18;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    sub_143241460(a1);
    sub_1458b5c00(a1);
    sub_14195fac0(&local_18);
    sub_1403df4b0(&local_14, local_18);
    a1->f0x2dbc_32 = local_14;
    sub_1459cefd0(((struct s_143da33c0_0 *)(((char *)((void *)a1)) + 0x2d90)), 1);
    sub_1432401c0(((struct s_141d26d70_0 *)(a1)));
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return;
}

uint64_t sub_143241460(void *a1)
{
    void *v1;

    sub_1432414a0(((struct s_140004b40_0 *)(((char *)(a1)) + 32)), 0);
    sub_1432414a0(((struct s_140004b40_0 *)(((char *)(a1)) + 3872)), 1);
    v1 = ((char *)(a1)) + 7712;
    sub_1432414a0(((struct s_140004b40_0 *)(v1)), 2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145863100)(v1)));
}

void sub_1432414a0(struct s_1432414a0_0 *a1, uint8_t a2)
{
    a1->f0xef0_8 = a2;
    a1->f0xef4_32 = (uint32_t)sub_145ed6be0(a2);
    sub_1432414d0(a1); return;
}

void sub_1432414d0(struct s_1432414d0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint8_t local_98[128];

    v1 = ((uint64_t)(sub_14582b020()));
    v2 = sub_145813330(a1->f0xef0_8);
    *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    sub_14550f720(local_98, ((void *)("legal/%s/%s_%s.xml")), v2, v2, v1);
    sub_145ed6c00(((struct s_14000b830_32 *)(local_100)));
    sub_143d99aa0(((struct s_143d99aa0_0 *)(a1)), local_98, ((struct s_14006be10_32 *)(local_100)), 0);
    v3 = *(uint64_u *)&local_f1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_f1 & 0xfffffffffffffff0);
    }
    return;
}

void sub_143241570(struct s_143241570_0 *a1)
{
    sub_143241320(a1, 0);
    sub_143240810(((struct s_140122ce0_0 *)(((char *)((void *)a1)) + 0x2d20)));
    a1->f0x2dc8_16 = 0;
    return;
}

void sub_1432415a0(struct s_140004b40_0 *a1)
{
    sub_140004b40(a1);
    sub_1432415e0(((struct s_143d99b70_0 *)(((char *)((void *)a1)) + 32)));
    sub_1432415e0(((struct s_143d99b70_0 *)(((char *)((void *)a1)) + 3872)));
    sub_1432415e0(((struct s_143d99b70_0 *)(((char *)((void *)a1)) + 7712)));
    sub_144d9dab0(a1); return;
}

void sub_1432415e0(struct s_143d99b70_0 *a1)
{
    sub_143d99b70(a1); return;
}

void sub_1432415f0(struct s_1432415f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint8_t v5;
    uint32_t local_30;
    uint32_t local_2c;

    sub_14195fac0(&local_30);
    sub_1403df4b0(&local_2c, local_30);
    if (a1->f0x2dbc_32 != local_2c) {
        sub_143241770(a1);
    }
    if (a1->f0x2dcb_8 != 1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x2db8_32;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        sub_1456d97c0(a1);
    } else if (v1 == 2) {
        sub_145ab6320(a1);
    } else if (v1 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_145b13d30(((char *)((void *)a1)) + 0x2d20) != 0), 0)) {
            sub_141d26d70(a1, 2);
        }
    }
    sub_143241810(((struct s_143241810_0 *)(a1)));
    sub_143241910(((struct s_140122ce0_0 *)(((char *)((void *)a1)) + 0x2d20)));
    v2 = ((char *)((void *)a1)) + 32;
    sub_1432419c0(((struct s_140004b40_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 3872;
    sub_1432419c0(((struct s_140004b40_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 7712;
    sub_1432419c0(((struct s_140004b40_0 *)(v4)));
    if ((a1->f0x2db8_32 & 0xfffffffe) == 2) {
        v5 = 1;
    } else if ((uint8_t)sub_1407e4aa0(((struct s_140004b40_0 *)(a1))) != 0) {
        v5 = 1;
    } else if ((uint8_t)sub_1407e4af0(((struct s_1407e4af0_0 *)(a1))) != 0) {
        v5 = 1;
    } else if ((uint8_t)sub_140392a50(((struct s_140392a50_0 *)(a1))) != 0) {
        v5 = 1;
    } else if ((uint8_t)sub_1420097e0(((struct s_1420097e0_0 *)(a1))) == 0) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    if ((uint8_t)sub_143241a60(((struct s_140004b40_0 *)(v2))) == 0) {
        if ((uint8_t)sub_143241a60(((struct s_140004b40_0 *)(v3))) == 0) {
            if (((uint8_t)sub_143241a60(((struct s_140004b40_0 *)(v4))) | v5) == 0) {
                a1->f0x2dcb_8 = 0;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return;
}

void sub_143241770(struct s_143241770_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14195fac0(&local_1c);
    sub_1403df4b0(&local_20, local_1c);
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    if (a1->f0x2dbc_32 != local_20) {
        v1 = a1->f0x2db8_32;
        v2 = a1->f0x2dc8_8;
        sub_143241320(a1, 1);
        sub_143240810(((struct s_140122ce0_0 *)(((char *)((void *)a1)) + 0x2d20)));
        a1->f0x2dbc_32 = local_20;
        sub_141d26d70(a1, 1);
        ((void (*)(FD_ANYARGS))sub_1432415a0)(a1, 1);
        a1->f0x2dc8_8 = v2;
        if (v1 != 0) {
            sub_140269c40(((struct s_140269c40_0 *)(a1)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return;
}

void sub_143241810(struct s_143241810_0 *a1)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v5, v7, v9;
    uint32_t v8;

    if (__builtin_expect(!!(a1->f0x2dca_8 != 1), 0)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x2d20;
    if ((uint8_t)sub_140392bb0(((struct s_1402ca950_34 *)(v1))) == 0) {
        return;
    }
    if ((uint8_t)sub_1407e4aa0(((struct s_140004b40_0 *)(a1))) == 0) {
        if ((uint8_t)sub_140392b40(((struct s_140392b40_0 *)(a1))) == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(a1)));
            v2 = ((char *)((void *)a1)) + 32;
            v3 = sub_14013d470(a1->f0xdc0_16);
            v4 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (uint8_t)((int16_t)v3 < (int16_t)sub_1456d98d0(v1, 0));
            v5 = ((int32_t (*)(FD_ANYARGS))sub_140392c10)(a1, 0);
            sub_143241e40(((struct s_140004b40_0 *)(v2)), (uint8_t)v5, v4, a1->f0x2dc0_32);
            v6 = ((char *)((void *)a1)) + 3872;
            v7 = sub_14013d470(a1->f0x1cc0_16);
            v8 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((int16_t)v7 < (int16_t)sub_1456d98d0(v1, 1));
            v9 = sub_140392c10(((struct s_140392c10_0 *)(a1)));
            sub_143241e40(((struct s_140004b40_0 *)(v6)), (uint8_t)v9, v8, a1->f0x2dc0_32);
            a1->f0x2dca_8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
        }
        sub_140269c40(((struct s_140269c40_0 *)(a1))); return;
    }
    return;
}

int32_t sub_143241910(struct s_143241d30_0 *a1)
{
    void *v1, *v6;
    uint32_t v2, v4;
    uint64_t v3, v5;
    struct s_143241d30_1 *v7;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((char *)((void *)a1)) + 52;
    sub_144f16940(v1, &local_20);
    v2 = ~local_20;
    if ((v2 & 0xfffffff) == 0) {
        return (uint64_t)v2;
    }
    v3 = sub_144e7ac10(v1);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    sub_144f16940(v1, &local_1c);
    v4 = local_1c;
    if (__builtin_expect(!!((~v4 & 0xfffffff) == 0), 0)) {
        v5 = 0x3fffff;
    } else {
        sub_1453c6320(&local_24, v4);
        v5 = local_24;
    }
    v6 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v5);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = ((struct s_143241d30_1 *)(*(ptr_u *)v6));
    }
    sub_143241d30(a1, v7);
    return sub_144fefc30(v1);
}

uint64_t sub_1432419c0(struct s_1432419c0_0 *a1)
{
    uint64_t v1, v2;

    sub_143241b00(((struct s_1432402b0_0 *)(((char *)((void *)a1)) + 3504)));
    sub_143241b00(((struct s_1432402b0_0 *)(((char *)((void *)a1)) + 3664)));
    sub_143d99be0(((struct class_146546e30 *)(a1)));
    if (a1->f0xefa_16 == 0xffff) {
        v1 = sub_143241c90(a1->f0xef4_32);
        sub_143241cc0(a1, (uint32_t)v1);
    }
    v2 = sub_140392ba0(a1->f0xeb8_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_14013d470(a1->f0xda0_16);
    if ((uint16_t)v2 == 0xffff) {
        return v2;
    }
    if ((int16_t)v2 > (int16_t)a1->f0xef8_16) {
        a1->f0xef8_16 = v2;
    }
    if ((int16_t)v2 > (int16_t)a1->f0xefa_16) {
        a1->f0xefa_16 = v2;
        return sub_143241ce0(a1, (uint32_t)v2);
    }
    return v2;
}

int8_t sub_143241a60(struct s_143241a60_0 *a1)
{
    struct s_143241a60_32 *v1;
    uint32_t v2;

    v1 = ((struct s_14002dec0_2 *)(*(ptr_u *)&g_14aad4500));
    if (v1 != NULL && v1->f0x20_8 == 1 && (a1->f0xefa_16 != 0xffff || a1->f0xef4_32 == -1)) {
        v2 = a1->f0xe18_32;
        if ((uint8_t)sub_1407e4b30(v2, a1->f0xe38_32) == 0) {
            if ((uint8_t)sub_140392ab0(a1) == 0) {
                return sub_1407e4b30(a1->f0xeb8_32, a1->f0xed8_32);
            }
        }
    }
    return 1;
}

int8_t sub_143241ad0(struct s_143241ad0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140392bb0(a1);
    return (uint8_t)v1 & (a1->f0x38_32 - 2 < 3);
}

uint64_t sub_143241b00(struct s_143241b00_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10;
    uint64_t v2, v5;

    sub_140c02020(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 112)));
    v1 = a1->f0x68_32;
    if (((v1 != 1) & a1->f0x9e_8) != 1) {
        v2 = v1;
    } else {
        v3 = a1->f0x88_32;
        if (v3 != 0) {
            v4 = a1->f0x8c_32;
            if (v4 > 1) {
                v5 = 0;
            } else {
                v5 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 2) + 128);
            }
            if ((uint8_t)sub_1441f52b0(v3, v5) != 0) {
                sub_143240300(a1);
            }
        }
        v2 = a1->f0x68_32;
    }
    if ((uint32_t)v2 == 1) {
        v2 = sub_1450496f0(a1->f0x70_32, a1->f0x7c_32);
        if ((uint8_t)v2 != 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 5, 125, 0x27e31a24);
            sub_143da14e0(((char *)((void *)a1)) + 104);
            a1->f0x6c_32 = 408;
            v6 = atomic_xchg32((uint64_t)&a1->f0x68_32, 2);
            v2 = v6;
        }
    }
    if (a1->f0x9e_8 != 0) {
        return v2;
    }
    v7 = a1->f0x68_32 - 2;
    if (v7 > 2) {
        return v7;
    }
    a1->f0x9e_8 = 1;
    sub_141288090(((char *)((void *)a1)) + 112);
    if (a1->f0x68_32 == 3) {
        v2 = v7;
    } else {
        v8 = a1->f0x94_32;
        if (v8 < *(uint32_u *)&g_148018290) {
            a1->f0x6c_32 = 0;
            (void)(atomic_xchg32((uint64_t)&a1->f0x68_32, 0));
            if (a1->f0x88_32 != 0) {
                if (a1->f0x8c_32 == 0) {
                    a1->f0x8c_32 = 1;
                }
                a1->f0x94_32 = v8 + 1;
            }
            if (a1->f0x98_8 == 0) {
                v2 = sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 653, 0x2ffaf003, 0);
                return v2;
            }
            a1->f0x88_32 = (uint32_t)sub_1420b6380();
            v9 = a1->f0x94_32;
            v10 = v9 + (v9 == 0);
            a1->f0x94_32 = v10;
            return v10;
        }
        v2 = v8;
    }
    a1->f0x88_64 = 0;
    a1->f0x94_32 = 0;
    return v2;
}

int32_t sub_143241c90(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1;
    struct s_143241c90_32 *v2;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (a1 != -1) {
        v2 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
        if (v2 != NULL && v2->f0x20_8 == 1) {
            v1 = sub_140638570(v2, a1);
        }
    }
    return v1;
}

int32_t sub_143241cc0(struct s_143241cc0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = -(int32_t)((uint16_t)a2 == 0) | a2;
    if (a1->f0xefa_16 != (uint16_t)v1) {
        a1->f0xefa_16 = v1;
    }
    return v1;
}

uint64_t sub_143241ce0(struct s_143241ce0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_143241ce0_32 *v3;

    v1 = a2;
    v2 = a1->f0xef4_32;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = ((struct s_1406385c0_0 *)(*(ptr_u *)&g_14aad4500));
        if (v3 != NULL && v3->f0x20_8 == 1) {
            v1 = sub_1456be3e0(v3, v2, (uint32_t)(int16_t)a2);
            a1->f0xefa_16 = a2;
        }
    }
    return v1;
}

uint64_t sub_143241d30(struct s_143241d30_0 *a1, struct s_143241d30_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v7, v10;
    uint32_t v2, v6, v8;
    struct s_143241d30_32 *v3;
    void *v4, *v5;
    struct s_143241d30_33 *v9;

    if (a2 == NULL) {
        v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 1, 312, 0x3c667e96);
        a1->f0x6c_32 = 0xffffffff;
    } else {
        v2 = a2->f0x4_32;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return v2;
        }
        v3 = (struct s_143241d30_32 *)a2->f0x8_64;
        v4 = ((char *)((void *)v3)) + (uint64_t)v2 * 24;
        v5 = (void *)sub_145813350(0);
        do {
            v6 = v3->f0x0_32;
            v1 = sub_144fc21d0(v5, 0);
            if (__builtin_expect(!!(v6 != (uint32_t)v1), 0)) {
                v1 = sub_144fc21d0(sub_145813350(1), 0);
                if (v6 != (uint32_t)v1) {
                    v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 1, 335, 0xd8d1afed);
                    goto continue_b11;
                }
                v7 = 1;
            } else {
                v7 = 0;
            }
            v8 = v3->f0xc_32;
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
            if (v8 != 0) {
                v9 = (struct s_143241d30_33 *)v3->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                do {
                    v1 = sub_144fc21d0(sub_14582b020(), 0);
                    if (v9->f0x0_32 == (uint32_t)v1) {
                        rbp = v9->f0x4_16;
                        break;
                    }
                    v9 = ((struct s_140037f30_1 *)(((char *)((void *)v9)) + 8));
                    v10 = v10 - 8;
                } while (v10 != 0);
            }
            *(uint16_u *)(((char *)((void *)a1)) + (v7 << 1) + 108) = rbp;
        continue_b11:
            v3 = ((struct s_143241d30_32 *)(((char *)((void *)v3)) + 24));
        } while (v3 != v4);
    }
    return v1;
}

void sub_143241e40(struct s_1432414d0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_1432414d0(a1);
    } else {
        sub_143241e80(a1);
    }
    sub_143d99f40(((struct class_146546e30 *)(a1)), (uint8_t)a3, a4); return;
}

void sub_143241e80(struct s_143241e80_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint8_t local_98[128];

    v1 = ((uint64_t)(sub_14582b020()));
    v2 = sub_145813330(a1->f0xef0_8);
    *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    sub_14550f720(local_98, ((void *)("%s/%s_%s")), v2, v2, v1);
    sub_145ed6c00(((struct s_14000b830_32 *)(local_100)));
    sub_143d99aa0(((struct s_143d99aa0_0 *)(a1)), local_98, ((struct s_14006be10_32 *)(local_100)), 1);
    v3 = *(uint64_u *)&local_f1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_f1 & 0xfffffffffffffff0);
    }
    return;
}

uint64_t sub_143241f20(struct s_143241f20_0 *a1, uint32_t a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    sub_143241f70(a1, a1->f0x2db8_32 == 4);
    a1->f0x2dc0_32 = a2;
    a1->f0x2dca_8 = 1;
    sub_1432401c0(a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
}

void sub_143241f70(struct s_143241f70_0 *a1, uint8_t a2)
{
    uint8_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x2dc8_8;
    if (a2 == 0) {
        if (v1 != 0) {
            a1->f0x2dc8_8 = 0;
            sub_141d26d70(a1, 0);
            sub_1432401c0(a1);
        }
    } else if (v1 == 0) {
        if (a1->f0x2db8_32 != 4) {
            sub_143241320(a1, 1);
            sub_1432401c0(a1);
        }
        a1->f0x2dc8_8 = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_143241fe0(struct s_140004b40_0 *a1)
{
    sub_140004b40(a1);
    sub_143242020(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 32)));
    sub_143242020(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 3872)));
    sub_1432401c0(((struct s_141d26d70_0 *)(a1)));
    sub_144d9dab0(a1); return;
}

void sub_143242020(struct s_143242020_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14013d470(a1->f0xda0_16);
    if ((int16_t)v1 < 1) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 1, 277, 0xa78cc64a); return;
    }
    sub_143241ce0(a1, (uint32_t)v1);
    sub_1432402b0(((struct s_1432402b0_0 *)(((char *)((void *)a1)) + 3664)), (uint16_t)v1);
    v2 = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xda2_8) != 0 ? (uint32_t)0xb105d396 : 0xf7b624;
    sub_1426327e0(a1->f0xef0_8, (uint32_t)(int16_t)a1->f0xefa_16, v2); return;
}

int32_t sub_1432420b0(struct s_1432420b0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    uint8_t local_14[4];

    v1 = sub_1408a62e0(a1->f0x2d58_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_143242100(((struct s_140392c80_0 *)(((char *)((void *)a1)) + 32)), local_14) == 0) {
            v2 = (uint32_t)sub_143242100(((struct s_140392c80_0 *)(((char *)((void *)a1)) + 3872)), local_14);
        }
    }
    return v2;
}

int8_t sub_143242100(struct s_143242100_0 *a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = a1->f0xe1c_32;
    }
    return a1->f0xe18_32 == 2;
}

int32_t sub_143242120(struct s_143242120_0 *a1, void *a2)
{
    bool v1;
    uint32_t v2;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a2 == NULL;
    if (!v1) {
        *(uint32_u *)a2 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140392b40(((struct s_140392b40_0 *)(a1))) != 0), 0)) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
        return v2;
    }
    local_14 = 0;
    if ((uint8_t)sub_1432421b0(a1->f0xdc4_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xdc8_8, &local_14) != 0) {
        local_14 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1432421b0(a1->f0x1cc4_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1cc8_8, &local_14) != 0), 0)) {
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
            return v2;
        }
    }
    if (!v1) {
        *(uint32_u *)a2 = local_14;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return v2;
}

int8_t sub_1432421b0(uint32_t a1, uint32_t a2, void *a3)
{
    if (a3 != NULL) {
        *(uint32_u *)a3 = a1;
    }
    return sub_140005970(a2);
}

int32_t sub_1432421c0(struct s_1456d9830_0 *a1)
{
    uint64_t rax;

    if (*(uint8_t *)&g_148018220 == 1) {
        return sub_1456d9830(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t sub_1432421d0(struct s_1432421d0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x2db8_32 & 0xfffffffe) != 2) {
        if ((uint8_t)sub_1407e4aa0(((struct s_140004b40_0 *)(a1))) == 0) {
            if ((uint8_t)sub_140392a50(((struct s_140392a50_0 *)(a1))) == 0) {
                v1 = (uint32_t)sub_1420097e0(((struct s_1420097e0_0 *)(a1)));
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return v1;
}

int32_t sub_143242230(struct s_143242230_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    if (a1->f0x2db8_32 == 1) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)sub_140392be0(((char *)((void *)a1)) + 0x2d20);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return v1;
}

int32_t sub_143242270(struct s_140004b40_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint32_t v1;

    sub_140004b40(a1);
    if ((uint8_t)sub_1432422c0(a1, 0, a2) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v1 = (uint32_t)sub_1432422c0(a1, 1, a2);
    }
    sub_144d9dab0(a1);
    return v1;
}

int8_t sub_1432422c0(struct s_140004b40_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint16_t v4;
    bool v5;
    uint8_t v6;

    sub_140004b40(a1);
    v1 = ((char *)((void *)a1)) + 0x2d20;
    if (a3 == 0) {
        v2 = sub_143242350(v1, a2);
    } else {
        v2 = sub_143242340(v1, a2);
    }
    v3 = ((char *)((void *)a1)) + (uint64_t)a2 * 3840;
    v4 = *(uint16_u *)(((char *)(v3)) + 3866);
    v5 = (int32_t)sub_143242370(*(uint16_u *)(((char *)(v3)) + 3864), v4) < (int16_t)v2;
    v6 = ((uint32_t)sub_1406d87b0(v4) == -1) | v5;
    sub_144d9dab0(a1);
    return v6;
}

int16_t sub_143242340(void *a1, uint8_t a2)
{
    return *(uint16_u *)(((char *)(a1)) + ((uint64_t)a2 << 1) + 108);
}

int32_t sub_143242350(void *a1, uint8_t a2)
{
    void *v1;
    int16_t v2, v3;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 1);
    v2 = *(uint16_u *)(((char *)(v1)) + 104);
    v3 = *(uint16_u *)(((char *)(v1)) + 108);
    return v2 > v3 ? (uint32_t)(uint16_t)v2 : (uint32_t)(uint16_t)v3;
}

int32_t sub_143242370(uint32_t a1, uint32_t a2)
{
    return (int32_t)(int16_t)((int16_t)a2 > (int16_t)a1 ? a2 : a1);
}

int32_t sub_143242380(struct s_140004b40_0 *a1)
{
    if (*(uint8_t *)&g_148018220 != 1) {
        return 0;
    }
    return sub_143242270(a1, 0);
}

int32_t sub_1432423a0(struct s_140004b40_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    sub_140004b40(a1);
    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 3840;
    v2 = sub_1432421b0(*(uint32_u *)(((char *)(v1)) + 3524), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 3528), 0);
    sub_144d9dab0(a1);
    return v2;
}

void *sub_1432423f0(struct s_140004b40_0 *a1, uint8_t a2)
{
    void *v1;

    sub_140004b40(a1);
    if (__builtin_expect(!!(a2 > 2), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 1, 636, 0xcce05051);
        v1 = NULL;
    } else {
        v1 = (void *)sub_143242460(((struct s_1423a5dc0_32 *)(((char *)((void *)a1)) + (uint64_t)a2 * 3840 + 32)));
    }
    sub_144d9dab0(a1);
    return v1;
}

void *sub_143242460(struct s_143242460_0 *a1)
{
    return (uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xda8_8) != 0 ? (void *)a1 : NULL;
}

void *sub_143242490(struct s_140004b40_0 *a1, uint8_t a2)
{
    void *v1;

    sub_140004b40(a1);
    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 3840 + 32;
    sub_144d9dab0(a1);
    return v1;
}

void sub_1432424d0(struct s_1432424d0_0 *a1, uint32_t a2)
{
    void *v1;

    sub_143241770(a1);
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 7712;
    if ((uint8_t)sub_140392ab0(((struct s_140004b40_0 *)(v1))) == 0) {
        if ((uint8_t)sub_1432421b0(a1->f0x2bc4_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2bc8_8, 0) == 0) {
            a1->f0x2dcb_8 = 1;
            sub_143241e40(((struct s_140004b40_0 *)(v1)), 0, 0, a2);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144539310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1407c9eb0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/streaming/streaming_14240da90.h"
#include "americas/src/sub_story/game/scene/scene_144539090.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void class_14662eb10::vf2()
{
    struct s_144539310_32 *v1;
    uint16_t v2;
    uint128_t v3;

    sub_144539470(this);
    v1 = (struct s_144539310_32 *)this->f0x40_64;
    v2 = v1->f0xa2_16;
    if (v2 == 0xffff) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v2, 0xe8370a73,   &v3);
    this->f0x88_32 = -(int32_t)(0.0f <= as_f32((uint32_t)v3) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v3) * 0.1660964f));
    sub_144ebeeb0(v1, 0xe8370a73, -100.0f); return;
}

void *class_14662eb10__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa97572b;
    return a2;
}

uint64_t class_14662eb10__vf8(void)
{
    return 0x37573b2;
}

uint64_t class_14662eb10::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_14240da90(((void *)(v1)), a2, local_4)));
    }
    return v2;
}

int8_t class_14662eb10::vf24()
{
    uint64_t v1;

    v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
    return (this->f0x8c_32 == 0) & (v1 == 0);
}

struct s_144539440_16 *class_14662eb10::vf29()
{
    struct s_144539440_16 *v1;

    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 104)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12));
    v1 = (struct s_144539440_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

void sub_144539470(struct class_14662eb10 *a1)
{
    int32_t v1;
    struct s_144539470_33 *v2;
    uint32_t v3, v4, v6, v9, v10, v11;
    struct s_1451fcd90_0 *v5;
    uint64_t v7, v8, v13, v14;
    void *v12;
    uint64_t local_3e0;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = *(uint32_u *)&g_14aaf30b4;
    v2 = (struct s_144539470_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v1 < 1) {
        if (v2 != NULL) {
            sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 128))) != 0 && a1->f0x90_32 == 0x6f0783f5 && a1->f0x8c_32 == 0) {
                v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                sub_1445396a0(v3);
            }
        }
        v4 = a1->f0x8c_32;
        if (v4 == 0 || *(int32_u *)&g_14aaf30b0 > 0) {
            a1->f0x8c_32 = 0;
            return;
        }
        if (*(uint16_u *)(a1->f0x40_64 + 162) == 0xffff) {
            a1->f0x8c_32 = 0;
            return;
        }
        v5 = (struct s_1451fcd90_0 *)a1->f0x68_64;
        if (v5 == NULL) {
            a1->f0x8c_32 = 0;
            return;
        }
        v6 = (uint32_t)sub_1451fcdb0(v5);
        if (v6 != 0) {
            v7 = 0;
            v8 = v6 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_1451fcd90(v5, v9);
                if (v10 < v4) {
                    v7 = v9 + 1;
                } else {
                    if (v10 <= v4) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v5, a1->f0x74_32, v9);
                        goto L_b21;
                    }
                    v8 = v9 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
        }
        local_3e0 = 0xffffffffffffffff;
    L_b21:
        sub_145213ee0(((struct s_140196350_32 *)(&local_3e0)), ((struct s_140196350_32 *)(local_3d8)));
        if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
            a1->f0x8c_32 = 0;
            return;
        }
        if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
            sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 128))) != 0) {
                if (a1->f0x90_32 != 0x6f0783f5 || a1->f0x8c_32 != 0x6f0783f5) {
                    v11 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                    sub_1445396a0(v11);
                }
            }
        }
        v12 = ((char *)((void *)a1)) + 128;
        if (sub_144da31b0(((struct s_140837590_37 *)(v12))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
            v13 = sub_1407c9eb0(((struct s_1407c9eb0_0 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 610);
            v14 = local_3e0;
            *(uint32_u *)&local_3d8[768] = v13;
            *(uint8_t *)&local_5e[22] = 0;
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v14, ((struct s_140094bc0_1 *)(v12)), ((uint64_t)(local_3d8)), 1);
            a1->f0x94_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x90_32 = a1->f0x8c_32;
            sub_144de1380(local_5e);
        }
    } else {
        sub_1445396a0(v2->f0x9c_32);
    }
    a1->f0x8c_32 = 0;
    return;
}

void sub_1445396a0(uint32_t a1)
{
    struct s_1445396a0_32 *v1;
    struct s_1409519a0_0 *v2;
    uint64_t local_8;

    v1 = (struct s_1445396a0_32 *)sub_1445396f0(((void *)(sub_14506c3d0(a1))));
    if (v1 != NULL) {
        local_8 = v1->f0x80_64;
        v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_8)));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1409519a0(v2, 1, 0x7585d45d);
        }
    }
    return;
}

uint64_t sub_1445396f0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x2b1df484)));
}

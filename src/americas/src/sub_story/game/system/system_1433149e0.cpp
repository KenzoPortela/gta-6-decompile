#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433149e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/physics/physics_140c3e750.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/network/network_14186f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432f00f0.h"
#include "americas/src/sub_story/game/peds/peds_143303f40.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/system/system_143314e10.h"
#include "americas/src/sub_story/game/system/system_143314e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145d518d0.h"

void sub_1433149e0(void *a1, struct s_1433149e0_1 *a2)
{
    uint32_t v1, v3;
    float v2;
    uint8_t local_50[12];
    uint8_t local_44[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x88b7a27f, a2->f0x10_32, 0xd609028b);
    if (((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_44, 127)   & 0xfc) == 0 && a2->f0x14_8 == 4) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)(a1)) + 152)), 1);
    }
    sub_143314b10(((struct s_1401807d0_0 *)(local_44)), a2->f0x14_8);
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0x28c2ae44, a2->f0x10_32, 0xd609028b);
        sub_1433119a0(((struct s_1401807d0_0 *)(local_50)), v1);
    }
    v2 = a2->f0x20_f32;
    if (v2 > *(float_u *)&g_14856bd90) {
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0xb1deec32, a2->f0x10_32, 0xd609028b);
            sub_141176ef0(((struct s_1401807d0_0 *)(local_50)), v2);
        }
    }
    v3 = a2->f0x18_32;
    if (v3 != 0) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_50)), 0x8a04ad88, a2->f0x10_32, 0xd609028b);
        sub_1433126c0(a1, ((struct s_1401807d0_0 *)(local_50)), a2, v3);
    }
    return;
}

void sub_143314b10(struct s_140b18a90_1 *a1, uint8_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_14186f0f0(a1, a2); return;
}

struct class_1463f0b80 *class_1463f0b80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f0b80_vtbl *)((void *)&g_1463f0b80));
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

uint64_t sub_143314b80(struct s_143314b80_0 *a1, struct s_143314b80_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x88b7a27f, 0, a2->f0x10_32);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_24, 127, 0);
    if ((uint8_t)v1 != 0) {
        a1->f0x7c_32 = 0;
        v2 = a2->f0x10_32;
        a1->f0x78_32 = v2;
        v1 = v2;
    }
    return v1;
}

void sub_143314bd0(struct s_143314bd0_0 *a1, struct s_143314bd0_1 *a2)
{
    uint32_t v1, v2, v8, v9, v10;
    uint8_t v3, v6;
    void *v4, *v5;
    uint64_t v7;
    struct s_143314bd0_32 *v11;
    uint32_t local_4c;
    uint32_t local_40;
    uint8_t local_34[12];

    v1 = a1->f0x78_32;
    if (v1 != 0 && v1 == a2->f0x10_32) {
        if (a2->f0x14_8 != 0) {
            sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x88b7a27f, 0, v1);
            if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_34, 127, 0)   != 0) {
                v2 = a1->f0x78_32;
                sub_1401807d0(((struct s_1401807d0_0 *)(&local_40)), 0x6c7628d0, 0, v2);
                sub_1401807d0(((struct s_1401807d0_0 *)(&local_4c)), 0x3a59f353, 0, v2);
                v3 = (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_34, 83, 0);
                if (v3 == 0) {
                    if ((uint8_t)sub_143303f40(a1->f0x78_32, a1->f0x4c_32) != 0) {
                        v4 = ((char *)((void *)a1)) + 72;
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)), 1);
                        sub_1409620b0(((struct s_1401807d0_0 *)(v4)), 1);
                    }
                    if ((uint8_t)sub_143303f40(a1->f0x78_32, a1->f0x5c_32) != 0) {
                        v5 = ((char *)((void *)a1)) + 88;
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 56)), 1);
                        sub_1409620b0(((struct s_1401807d0_0 *)(v5)), 1);
                    }
                    if ((uint8_t)sub_143303f40(a1->f0x78_32, a1->f0x6c_32) != 0) {
                        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 104)), 1);
                    }
                }
                v6 = a2->f0x14_8;
                if (v6 > v3) {
                    sub_143314b10(((struct s_1401807d0_0 *)(local_34)), v6);
                } else {
                    if (v6 != v3) goto L_b16;
                    v7 = sub_140c3e750(((struct s_1401807d0_0 *)(&local_4c)));
                    v8 = popcnt32(a2->f0x18_32);
                    v9 = popcnt32((uint32_t)(uint8_t)v7);
                    if (v8 == v9) {
                        sub_1433126c0(a1, ((struct s_1401807d0_0 *)(&local_40)), a2, a1->f0x7c_32);
                    }
                    if (v8 <= v9) goto L_b16;
                }
                sub_1433119d0(((struct s_1401807d0_0 *)(&local_4c)), a2->f0x18_8);
                sub_145d518d0(((struct s_1401807d0_0 *)(&local_40)), a1->f0x7c_32);
            }
        }
    }
L_b16:
    sub_143314e10(&local_40, a2->f0x10_32, 0x16eb38cf);
    v10 = local_40;
    if (v10 != 0) {
        v11 = (struct s_143314bd0_32 *)sub_140203e00();
        sub_143314e90(v11->f0x90_32, ((void *)(v11->f0x98_64)), &local_4c, v10, 0);
        sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0x2c89e9c5, 0x32d95cb6, local_4c);
        ((void (*)(FD_ANYARGS))sub_141795010)(local_34, 1, 182);
    }
    a1->f0x78_32 = 0;
    return;
}

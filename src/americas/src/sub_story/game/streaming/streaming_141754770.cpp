#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141754770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d30.h"
#include "americas/src/sub_story/game/network/network_141237df0.h"
#include "americas/src/sub_story/game/scene/scene_141fe4e70.h"
#include "americas/src/sub_story/game/scene/scene_141fe5200.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe5ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_145ececb0.h"

uint64_t class_1463943d0::vf23()
{
    return ((uint64_t)(sub_141754780(((struct class_14655d1a0 *)(((char *)((void *)this)) + 336)), ((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)))).reg[0]);
}

__regs_t sub_141754780(struct s_141754780_0 *a1, struct s_141754780_1 *a2)
{
    void *v1, *v14;
    uint64_t v2, v5, v7, v9, v10, v12, v13, v15, v18, v20;
    struct s_141754780_32 *v3;
    struct s_1408fa300_1 *v4;
    uint128_t v6;
    uint8_t v8, v17;
    struct s_141754780_33 *v11;
    struct s_141754780_34 *v16;
    struct s_141754780_35 *v19;
    uint32_t v21;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[104];
    uint8_t local_90[104];

    if (*(uint32_u *)sub_142ec0b80(a1) == 0) {
        v1 = ((char *)((void *)a1)) + 24;
        if (__builtin_expect(!!((uint8_t)sub_141fe5ad0(((struct s_1408f7fa0_0 *)(v1)), a1, a2, 0) == 0), 0)) {
            v2 = 0x96f4a931;
        } else {
            if ((uint8_t)sub_142eb5f20(a1->f0x14_8, a1->f0x10_32) == 0) {
                local_170 = *(uint32_u *)&g_14ab3cd80;
                v3 = (struct s_141754780_32 *)sub_144fa99d0(v1, a2, ((uint64_t)(&local_170)));
                local_16c = a2->f0x0_32;
                sub_1408fa080(((struct s_14006a130_0 *)(local_168)), &local_16c, 2);
                if (v3 == NULL || (v3->f0x38_32 == *(uint32_u *)&g_1498f78f0 && v3->f0x18_64 == *(uint64_u *)&g_1498f78d0 && v3->f0x10_64 == *(uint64_u *)&g_1498f78c8 && v3->f0x3c_32 == *(uint32_u *)&g_1498f78f4)) {
                    v4 = (struct s_1408fa300_1 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x48_64 + 16))), ((struct s_1401eb240_34 *)(v1)));
                    if (v4 == NULL) {
                        v5 = 0x48bdd911;
                        sub_142eb5c00(a2, v5);
                        ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v6,   &v7);
                        return __regs(  v7,   v6);
                    }
                    sub_1408fa300(((struct s_1408fa300_0 *)(local_90)), v4, ((void *)(a2->f0x48_64)), a1->f0x10_32, 2);
                    sub_140ce0d30(((struct s_1408f87b0_35 *)(local_168)), ((struct s_1408f87b0_35 *)(local_90)), 0);
                    sub_144fa9910(((struct s_1408fa190_0 *)(local_90)));
                    v8 = 0;
                } else {
                    sub_140ce0d30(((struct s_1408f87b0_35 *)(local_168)), v3, 0);
                    v8 = local_170 == a2->f0x0_32;
                }
                if (*(uint32_u *)&local_168[56] == *(uint32_u *)&g_1498f78f0 && *(uint64_u *)&local_168[24] == *(uint64_u *)&g_1498f78d0 && *(uint64_u *)&local_168[16] == *(uint64_u *)&g_1498f78c8 && *(uint32_u *)&local_168[60] == *(uint32_u *)&g_1498f78f4) {
                    v9 = 0x48bdd911;
                    sub_142eb5c00(a2, v9);
                    ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v6,   &v7);
                    return __regs(  v7,   v6);
                }
                if (*(uint64_u *)&local_168[32] == 0) {
                    v10 = 0x48bdd911;
                    sub_142eb5c00(a2, v10);
                    ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v6,   &v7);
                    return __regs(  v7,   v6);
                }
                sub_141fe5200(((struct s_1408f87b0_35 *)(local_168)), a1);
                sub_141fe4e70(((struct s_1408f87b0_35 *)(local_168)), a2);
                if ((v8 | (uint8_t)sub_141237df0(((struct s_141237df0_0 *)(local_168)))) == 1) {
                    v11 = ((struct s_140007340_32 *)(*(ptr_u *)&local_168[96]));
                    if (v11 == NULL) {
                        v12 = 0x18f08a3f;
                        sub_142eb5c00(a2, v12);
                        ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v6,   &v7);
                        return __regs(  v7,   v6);
                    }
                    if ((v11->f0x18_8 & 4) != 0) {
                        v13 = 0xecaa8497;
                        sub_142eb5c00(a2, v13);
                        ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v6,   &v7);
                        return __regs(  v7,   v6);
                    }
                    v14 = (void *)a2->f0x48_64;
                    v15 = sub_140129260(v14);
                    if (*(uint128_u *)v15 == *(uint128_u *)local_168) {
                        v16 = ((struct s_140196dd0_0 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112)));
                        if (v16 != NULL) {
                            v17 = *(uint8_t *)&local_168[69] & 1;
                            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v16->f0x44_8) == v17 && *(uint64_u *)&local_168[72] != 0) goto L_1417549da;
                        }
                        v18 = 0x56df61f;
                        sub_142eb5c00(a2, v18);
                        ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v6,   &v7);
                        return __regs(  v7,   v6);
                    }
                L_1417549da:
                    v19 = ((struct s_140001830_35 *)(*(ptr_u *)&local_168[80]));
                    if (v19 == NULL) {
                        sub_1408f9d20(a2, ((struct s_14006a130_0 *)(local_168)));
                    } else if ((uint8_t)sub_142eb66d0(((struct s_1408f87b0_35 *)(local_168)), v19->f0x10_64, a2) != 0) {
                        sub_1408f9d20(a2, ((struct s_14006a130_0 *)(local_168)));
                    }
                }
                sub_1408f8460(a2, 1, 0);
                sub_1408f7520(a2);
                if (a2->f0x4_32 == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v6,   &v7);
                    return __regs(  v7,   v6);
                }
                sub_145ececb0(a2);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_168,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            v2 = 0x954a950f;
        }
        return __tailcall(sub_142eb5c00(a2, v2));
    }
    v20 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_142ec0b80)(a1,   &v6)));
    sub_142eb5c00(a2, *(uint32_u *)v20);
    v21 = a2->f0x0_32;
    if (__builtin_expect(!!(v21 != *(uint32_u *)&g_1498f70b0), 0)) {
        return __tailcall(sub_142ec0b80(a1));
    }
    return __regs(  v21,   v6);
}

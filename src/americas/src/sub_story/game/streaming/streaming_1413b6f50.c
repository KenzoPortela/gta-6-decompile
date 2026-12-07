#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b6f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c870.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d30.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a450.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_145ececb0.h"

__regs_t sub_1413b6f50(struct s_1413b6f50_0 *a1, struct s_1413b6f50_1 *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;
    struct s_1413b6f50_32 *v3;
    struct s_1413b6f50_34 *v4;
    uint64_t v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18;
    uint128_t v6;
    struct s_1413b6f50_35 *v10;
    struct s_1413b6f50_36 *v14;
    uint32_t local_174;
    uint8_t local_170[104];
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = *(uint32_u *)sub_142ec17e0(a1);
    if (v1 == 0) {
        if ((uint8_t)sub_142eb5f20(a1->f0x14_8, a1->f0x10_32) == 0) {
            local_174 = a2->f0x0_32;
            sub_1408fa080(local_170, &local_174, 2);
            v2 = (void *)a1 + 24;
            v3 = (struct s_1413b6f50_32 *)sub_1408f8440(v2, a2);
            if (v3->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v3->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v3->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v3->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                sub_140ce0d30(local_170, v3, 0);
                v4 = NULL;
            } else {
                v4 = (struct s_1413b6f50_34 *)sub_145416470(*(uint64_u *)(a2->f0x48_64 + 16), v2);
                if (v4 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, a2->f0x48_64, a1->f0x10_32)   != 0) {
                        v5 = 0xb94dd120;
                        sub_142eb5c00(a2, v5);
                        ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_170,   &v6,   &v7);
                        return __regs(  v7,   v6);
                    }
                    sub_1408fa300(local_98, v4, a2->f0x48_64, a1->f0x10_32, 2);
                    sub_140ce0d30(local_170, local_98, 0);
                    sub_144fa9910(local_98);
                }
            }
            if (*(uint64_u *)&local_170[32] == 0) {
                v8 = 0xab0603bc;
                sub_142eb5c00(a2, v8);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_170,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            if (*(uint32_u *)&local_170[56] == *(uint32_u *)&g_1498f78f0 && *(uint64_u *)&local_170[24] == *(uint64_u *)&g_1498f78d0 && *(uint64_u *)&local_170[16] == *(uint64_u *)&g_1498f78c8 && *(uint32_u *)&local_170[60] == *(uint32_u *)&g_1498f78f4) {
                v9 = 0x5f048cf2;
                sub_142eb5c00(a2, v9);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_170,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            sub_14095c870(local_170, a1->f0x10_32, a1->f0x28_64);
            v10 = *(ptr_u *)&local_170[96];
            if (v10 == NULL) {
                v11 = 0x18f08a3f;
                sub_142eb5c00(a2, v11);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_170,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            if (a1->f0x30_32 != v10->f0x8_32) {
                v12 = 0x1ae73071;
                sub_142eb5c00(a2, v12);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_170,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            if ((uint8_t)sub_14333a450(*(uint64_u *)&g_14abb75a0, *(uint32_u *)&local_170[56]) == 0) {
                v13 = 0xe5bef260;
                sub_142eb5c00(a2, v13);
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_170,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            if ((uint8_t)sub_140b9b8a0(local_170, a2, 0) != 0) {
                if ((uint8_t)sub_140b9b9f0(local_170, a2, 0) != 0) {
                    v14 = *(ptr_u *)&local_170[80];
                    if (v14 != NULL) {
                        if ((uint8_t)sub_142eb66d0(local_170, v14->f0x10_64, a2) == 0) goto L_b36;
                    }
                    if (*(uint64_u *)&local_170[32] != 0) {
                        sub_1408f9d20(a2, local_170);
                    } else {
                        if (v4 != NULL) {
                            if (v4->f0x10_16 != 0) {
                                v15 = 0;
                                do {
                                    sub_140ce0c50(*(uint64_u *)(v4->f0x8_64 + (v15 << 3)), a1, a2);
                                    v15 = v15 + 1;
                                } while (v15 < v4->f0x10_16);
                            }
                        }
                        v16 = (uint64_t)local_89 & 0xfffffffffffffff0;
                        if (v16 != 0) {
                            *(ptr_u *)v16 = local_170;
                            *(ptr_u *)(v16 + 8) = a2;
                        }
                        *(ptr_u *)&local_89[65] = (void *)sub_142ec1820;
                        *(ptr_u *)&local_89[73] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_89[81] = (void *)sub_140004380;
                        sub_1408f7f20(a2, local_98, 0);
                        v17 = *(uint64_u *)&local_89[81];
                        if (v17 == 0) {
                            sub_1408f9d20(a2, local_170);
                        } else {
                            ((fn_t)v17)(v16);
                            sub_1408f9d20(a2, local_170);
                        }
                    }
                }
            }
        L_b36:
            sub_1408f8460(a2, a3, 0);
            sub_1408f7520(a2);
            if (a2->f0x4_32 == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_170,   &v6,   &v7);
                return __regs(  v7,   v6);
            }
            sub_145ececb0(a2);
            ((uint64_t (*)(FD_ANYARGS))sub_144fa98f0)(local_170,   &v6,   &v7);
            return __regs(  v7,   v6);
        }
        v18 = 0x954a950f;
    } else {
        v18 = v1;
    }
    return __tailcall(sub_142eb5c00(a2, v18));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/text/text_141896c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_14244ac60.h"
#include "americas/src/sub_story/game/text/text_142b858e0.h"
#include "americas/src/sub_story/game/animation/animation_142b85ae0.h"
#include "americas/src/sub_story/game/animation/animation_142b85b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/peds/peds_1450495c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/scene/scene_145449550.h"

void sub_141896650(struct s_141896650_0 *a1, void *a2, uint16_t a3, struct class_146535930 *a4)
{
    struct s_141896810_1 *v1;
    uint64_t v2, v11;
    void *v3, *v12;
    struct s_141896650_32 *v4;
    uint32_t v5, v7, v8, v9;
    struct class_1465a8b10 *v6;
    struct s_141896650_33 *v10;
    v256_t v13;
    uint8_t local_70[48];

    if (a4 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_141896810_1 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        do {
            v3 = ((char *)(a2)) + (v2 << 2);
            if (eq1_256(*(v256_u *)v3, v256(0, 0, 0, 0))) goto continue_b7;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = a4->f0x10_32;
            v6 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            v7 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            *(uint32_u *)local_70 = v8;
            *(v256_u *)&local_70[4] = *(v256_u *)v3;
            *(uint32_u *)&local_70[36] = v2;
            *(uint16_u *)&local_70[40] = a3;
            *(uint32_u *)&local_70[44] = v5;
            v9 = a1->f0x9c_32;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451e64e0)(v9, __noarg, (uint8_t)v5)   != 0) {
                sub_142b858e0(((struct s_142b858e0_0 *)(local_70)), ((struct s_140013e80_0 *)(sub_145049640(v9))));
            } else {
                v10 = (struct s_141896650_33 *)sub_140651480(v6, a1, 21, 0, 1, 5);
                if (v10 == NULL) goto continue_b7;
                v11 = v10->f0x70_64;
                v12 = (void *)(((uint64_t)v10 + 31) & 0xfffffffffffffff0);
                if (v11 != 0) {
                    ((fn_t)v11)(v12);
                }
                if (v12 != NULL) {
                    *(uint32_u *)v12 = v8;
                    v13 = *(v256_u *)&local_70[16];
                    *(v256_u *)(((char *)(v12)) + 4) = *(v256_u *)&local_70[4];
                    *(v256_u *)(((char *)(v12)) + 16) = v13;
                    *(ptr_u *)(((char *)(v12)) + 48) = a1;
                }
                v10->f0x60_64 = (uint64_t)sub_142b85aa0;
                v10->f0x68_64 = (uint64_t)sub_14244ac60;
                v10->f0x70_64 = (uint64_t)sub_140004380;
            }
        continue_b7:
            v2 = v2 + 8;
        } while (v2 != 32);
    } else {
        sub_141896810(a1, v1, a2, a3, ((uint64_t)(a4)));
    }
    return;
}

void sub_141896810(struct s_1450495c0_0 *a1, struct s_141896810_1 *a2, void *a3, uint16_t a4, uint64_t a5)
{
    void *v1, *v9, *v10, *v11, *v14;
    uint64_t v2, v5, v13, v16;
    struct s_145105fd0_1 *v3;
    struct s_141896810_32 *v4;
    struct s_141896810_33 *v6;
    uint16_t v7;
    int16_t v8;
    uint32_t v12, v15;
    uint8_t local_32b[3];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[24];
    uint8_t local_2e8[16];
    uint8_t local_2d8[48];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_98[32];
    uint8_t local_78[32];

    *(uint16_u *)&local_32b[1] = a4;
    *(uint128_t *)local_2d8 = 0;
    *(uint32_u *)&local_2d8[16] = 0;
    *(uint128_u *)&local_2d8[24] = 0;
    *(uint64_u *)&local_2d8[40] = 0;
    sub_1403dd990(((struct s_1403dd990_0 *)(local_2d8)), &g_14a020cb0, a1, 0);
    *(uint128_t *)local_328 = 0;
    sub_1450467f0(a2, ((struct class_146334668 *)(local_2a8)));
    *(ptr_u *)local_308 = &a5;
    *(ptr_u *)&local_308[8] = a3;
    *(ptr_u *)&local_308[16] = local_328;
    *(ptr_u *)local_78 = local_308;
    *(ptr_u *)&local_78[8] = (void *)sub_142b85ae0;
    *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1409d7650(((struct s_1409d7650_0 *)(local_2a8)), ((uint64_t)(local_78)));
    if (a2->f0x14c_32 != 0) {
        v1 = (void *)a2->f0x150_64;
        do {
            *(uint128_t *)local_318 = 0;
            ((struct class_146334660 *)((struct class_146334660 *)local_308))->ctor_3(((struct s_1404184a0_37 *)(&g_147bdcb10)));
            if (*(uint32_u *)&local_328[4] == 0) {
                v2 = 0;
            } else {
                v3 = ((struct s_1404184a0_37 *)(*(ptr_u *)&local_328[8]));
                do {
                    v4 = ((struct s_141896810_32 *)(*(ptr_u *)v1));
                    *(uint8_t *)local_32b = 0;
                    *(ptr_u *)local_2a8 = local_2e8;
                    *(ptr_u *)&local_2a8[8] = (void *)sub_142b85b80;
                    *(ptr_u *)local_2e8 = local_32b;
                    *(ptr_u *)&local_2e8[8] = v3;
                    *(ptr_u *)local_298 = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_298[8] = (void *)sub_140004380;
                    sub_141896c30(((struct s_14024a9a0_32 *)(v4->f0x8_64)), ((struct s_14061c510_35 *)(v4->f0x10_64)), v4->f0x1c_32, ((struct s_140007b80_0 *)(local_2a8)));
                    if (*(uint8_t *)local_32b != 1) goto continue_b5;
                    sub_1409d7840(((struct s_1409d7840_0 *)(local_318)), v3);
                    if (*(uint64_u *)&local_308[8] != 0 && *(uint64_u *)&local_308[16] != 0) goto continue_b5;
                    v5 = sub_1452c8460(v3);
                    sub_144e25ab0(((struct class_146208640 *)(a5)), ((struct s_1402c5990_0 *)(local_2a8)), (uint32_t)v5);
                    v6 = (struct s_141896810_33 *)a5;
                    v7 = (uint16_t)sub_140193d70(v6, *(uint64_u *)local_2a8, 1);
                    if (v7 == 0xffff) {
                        v8 = 0xffff;
                    } else {
                        v8 = *(uint16_u *)(*(uint64_u *)(v6->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v7 * 5) << 4) + 72);
                    }
                    if ((uint16_t)v8 != *(uint16_u *)&local_32b[1]) {
                        if (*(uint64_u *)&local_308[8] == 0) {
                            sub_145105fd0(((struct s_1404184a0_37 *)(local_308)), v3);
                        } else if (*(uint64_u *)&local_308[16] == 0) {
                            sub_145105fd0(((struct s_1404184a0_37 *)(local_308)), v3);
                        } else {
                            if (v8 >= (int16_t)sub_1406d62e0(((struct s_1404184a0_37 *)(local_308)))) goto continue_b5;
                            sub_145105fd0(((struct s_1404184a0_37 *)(local_308)), v3);
                        }
                    } else {
                        sub_145105fd0(((struct s_1404184a0_37 *)(local_308)), v3);
                    }
                continue_b5:
                    v3 = ((struct s_1404184a0_37 *)(((char *)((void *)v3)) + 32));
                } while ((uint64_t)v3 != ((uint64_t)*(uint32_u *)&local_328[4] << 5) + *(uint64_u *)&local_328[8]);
                if (*(uint32_u *)&local_318[4] != 0) {
                    *(ptr_u *)&local_2d8[40] = v1;
                    *(ptr_u *)&local_2a8[8] = local_298;
                    *(uint64_u *)local_2a8 = 64;
                    sub_145449550(a2, ((struct s_140003fc0_0 *)(local_2a8)));
                    v9 = *(ptr_u *)&local_2a8[8];
                    if (*(uint32_u *)&local_2a8[4] != 0) {
                        do {
                            v10 = *(ptr_u *)v9;
                            ((struct class_146334660 *)((struct class_146334660 *)local_98))->ctor_3(((struct s_1404184a0_37 *)(local_308)));
                            VCALL(v10, 7)(v10, local_2d8, local_318, local_98);
                            v11 = *(ptr_u *)&local_2a8[8];
                            v9 = ((char *)(v9)) + 8;
                        } while ((uint64_t)v9 != (uint64_t)v11 + ((uint64_t)*(uint32_u *)&local_2a8[4] << 3));
                        v9 = v11;
                    }
                    *(uint32_u *)&local_2a8[4] = 0;
                    if ((void *)local_298 != v9 && v9 != NULL) {
                        sub_144d9c130(((uint64_t)(v9)));
                    }
                    v12 = *(uint32_u *)&local_318[4];
                    v2 = *(uint64_u *)&local_318[8];
                    if (v12 != 0) {
                        v13 = (uint64_t)v12 << 5;
                        do {
                            VCALL(v2, 0)(v2, 0);
                            v2 = v2 + 32;
                            v13 = v13 - 32;
                        } while (v13 != 0);
                        v2 = *(uint64_u *)&local_318[8];
                    }
                } else {
                    v2 = *(uint64_u *)&local_318[8];
                }
            }
            *(uint32_u *)&local_318[4] = 0;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            v1 = ((char *)(v1)) + 32;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x14c_32 << 5) + a2->f0x150_64);
    }
    v14 = *(ptr_u *)&local_328[8];
    v15 = *(uint32_u *)&local_328[4];
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 5;
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 32;
            v16 = v16 - 32;
        } while (v16 != 0);
        v14 = *(ptr_u *)&local_328[8];
    }
    *(uint32_u *)&local_328[4] = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    return;
}

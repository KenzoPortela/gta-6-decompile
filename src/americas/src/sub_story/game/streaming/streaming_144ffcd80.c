#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffcd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/audio/audio_1402951a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/audio/audio_144e96540.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f52490.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd280.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd2a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

uint64_t sub_144ffcd80(struct s_144ffcd80_0 *a1, struct s_144ffcd80_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v7, v11, v16, v30, v32, v40, v42;
    void *v2, *v5, *v12, *v17, *v23, *v34, *v44;
    struct s_144ffcd80_33 *v3;
    struct s_144ffcd80_34 *v4;
    uint8_t v6, v18, v19, v20, v21, v35;
    float v8, v9;
    uint32_t v10, v15, v22, v24, v25, v26, v27, v28, v29, v36, v37, v38, v39;
    struct s_144ffcd80_36 *v13;
    uint128_t v14;
    struct s_144ffcd80_38 *v31, *v33, *v41, *v43;
    uint8_t local_a8[16];
    uint8_t local_98[48];
    uint8_t local_68[16];

    v1 = *(uint64_u *)&g_147c177f0;
    v2 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_98[32] = a4;
    VTCALL(v2, 54)(a1, v1, 1);
    VCALL(a1, 64)(a1, a3, 5);
    v3 = (struct s_144ffcd80_33 *)sub_144f52490(128);
    v4 = (struct s_144ffcd80_34 *)v3->f0x0_64;
    v5 = (void *)v4->f0xc68_64;
    v6 = *(uint8_t *)(v4->f0xc70_64 + (uint64_t)((*(uint32_u *)(v5 + ((uint64_t)v3->f0xd_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v4->f0xc60_64 + ((uint64_t)v6 << 3)), v5, 2319);
    v7 = *(uint16_u *)&g_148564304;
    *(uint64_u *)local_68 = v_fadd32x4((uint128_t)a2->f0x8_64, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v8 = a2->f0x10_f32;
    *(float_u *)&local_68[8] = a2->f0x14_f32 - v8;
    *(float_u *)&local_68[12] = v8;
    VCALL(a1, 23)(a1, v7, local_68, 16);
    v9 = a2->f0xc_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint32_u *)&g_147c17754;
    if (v10 == 0) {
        return v10;
    }
    v11 = *(uint64_u *)&g_147c17758;
    v12 = *(ptr_u *)&g_147c17738;
    v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_98[24] = v12;
    *(uint64_u *)&local_98[40] = v11 + ((uint64_t)v10 << 1);
    __unknown("unlifted vcvtps2ph",   *(float_u *)(v13->f0x12b8_64 + 1780) * 1024.0f / (float)(int64_t)(uint64_t)f32_to_i32_trunc(v9 + 0.5f),   &v14);
    v15 = v14;
    do {
        v16 = *(uint16_u *)v11;
        v17 = v12 + v16 * 240;
        if ((*(uint8_t *)(v17 + 234) & 4) == 0) goto continue_b10;
        v18 = *(uint8_t *)(v17 + 233);
        v16 = sub_144ffd280(*(uint64_u *)(v17 + 48), v18, *(uint64_u *)&local_98[32], a5);
        if ((uint8_t)v16 != 0) goto continue_b10;
        if ((v18 & 0x40) != 0) {
            v16 = (v16 & 0xffffffffffffff00) | 1;
        } else {
            v16 = (v16 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v17 + 188) == 0);
        }
        if ((uint8_t)v16 != 0) goto continue_b10;
        v19 = *(uint8_t *)(v17 + 232);
        v20 = v19 & 0x20;
        v21 = *(uint8_t *)(v17 + ((uint64_t)(v20 == 0) ^ 0xdd));
        v22 = ((uint32_t)((uint64_t)v21 - 1) * *(uint32_u *)(v17 + 116) + 63) >> 6;
        if (v20 != 0) {
            v23 = v17 + 219;
            if (*(uint8_t *)v23 == 0) {
                v16 = v19;
                goto continue_b10;
            }
            v24 = 0;
            do {
                v25 = v24 + 1;
                sub_144ffd2a0(local_98, *(uint32_u *)(v17 + 172), v25, 1.0f, (uint16_t)v15, v21);
                v26 = *(uint32_u *)&local_98[12];
                v27 = *(uint32_u *)&local_98[8];
                v28 = *(uint32_u *)local_98;
                v29 = *(uint32_u *)&local_98[4];
                v30 = *(uint64_u *)(a1->f0x0_64 + 112);
                if (v30 != (uint64_t)sub_144e96540) {
                    ((fn_t)v30)(a1, v28, v29, v27, v26);
                } else {
                    v31 = (struct s_144ffcd80_38 *)a1->f0x8_64;
                    *(uint32_u *)local_a8 = v28;
                    *(uint32_u *)&local_a8[4] = v29;
                    *(uint32_u *)&local_a8[8] = v27;
                    *(uint32_u *)&local_a8[12] = v26;
                    sub_144e96580(v31, local_a8, 4, 0);
                }
                v32 = *(uint64_u *)(a1->f0x0_64 + 352);
                if (v32 != (uint64_t)sub_1402951a0) {
                    ((fn_t)v32)(a1, v22, 1, 1);
                } else {
                    v33 = (struct s_144ffcd80_38 *)a1->f0x8_64;
                    v33->f0x121a4_8 = 1;
                    sub_14013e340(v33, v22, 1, 1);
                    if ((*(uint32_u *)v33->f0x12198_64 & 0xc000000) != 0) goto continue_b9;
                    if ((uint8_t)sub_144f25d00(v33) == 0) goto continue_b9;
                    v34 = (void *)v33->f0x12198_64;
                    if ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
                        *(ptr_u *)&local_98[16] = v34;
                        for (;;) {
                            sub_140037a50(v34, 0, 1);
                            v34 = *(ptr_u *)&local_98[16];
                            if ((*(uint32_u *)v34 & 0xe000000) == 0x2000000) break;
                        }
                    }
                    sub_1456a4940(v33, __noarg, __noarg);
                }
            continue_b9:
                v15 = v15;
                v35 = *(uint8_t *)v23;
                v24 = v25;
            } while (v24 < v35);
            v12 = *(ptr_u *)&local_98[24];
            v16 = v35;
        } else {
            sub_144ffd2a0(local_98, *(uint32_u *)(v17 + 172), 0, 1.0f, (uint16_t)v15, v21);
            v36 = *(uint32_u *)&local_98[12];
            v37 = *(uint32_u *)&local_98[8];
            v38 = *(uint32_u *)local_98;
            v39 = *(uint32_u *)&local_98[4];
            v40 = *(uint64_u *)(a1->f0x0_64 + 112);
            if (v40 != (uint64_t)sub_144e96540) {
                ((fn_t)v40)(a1, v38, v39, v37, v36);
            } else {
                v41 = (struct s_144ffcd80_38 *)a1->f0x8_64;
                *(uint32_u *)local_a8 = v38;
                *(uint32_u *)&local_a8[4] = v39;
                *(uint32_u *)&local_a8[8] = v37;
                *(uint32_u *)&local_a8[12] = v36;
                sub_144e96580(v41, local_a8, 4, 0);
            }
            v42 = *(uint64_u *)(a1->f0x0_64 + 352);
            if (v42 != (uint64_t)sub_1402951a0) {
                v16 = ((fn_t)v42)(a1, v22, 1, 1);
            } else {
                v43 = (struct s_144ffcd80_38 *)a1->f0x8_64;
                v43->f0x121a4_8 = 1;
                sub_14013e340(v43, v22, 1, 1);
                v16 = v43->f0x12198_64;
                if ((*(uint32_u *)v16 & 0xc000000) != 0) goto continue_b10;
                v16 = sub_144f25d00(v43);
                if ((uint8_t)v16 == 0) goto continue_b10;
                v44 = (void *)v43->f0x12198_64;
                while ((*(uint32_u *)v44 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v44, 0, 1);
                }
                v16 = sub_1456a4940(v43, __noarg, __noarg);
                v15 = v15;
            }
        }
    continue_b10:
        v11 = v11 + 2;
    } while (v11 != *(uint64_u *)&local_98[40]);
    return v16;
}

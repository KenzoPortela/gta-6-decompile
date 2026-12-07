#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1401938d0(struct s_1401938d0_0 *a1, struct s_1401938d0_1 *a2)
{
    struct s_1401938d0_33 *v1;
    struct s_144f62a80_2 *v2;
    struct s_1401938d0_34 *v3;
    uint8_t v4, v5, v15;
    uint64_t v6, v8, v9, v11, v20;
    int32_t v7;
    struct s_1401938d0_37 *v10;
    uint32_t v12, v16, v17;
    void *v13, *v14;
    struct s_1401938d0_39 *v18;
    struct s_1401938d0_38 *v19;
    uint8_t local_3bb0[24];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    if (__builtin_expect(!!(a1->f0x30_64 == 0), 0)) {
        return 0x3b98;
    }
    v1 = (struct s_1401938d0_33 *)a2->f0x10_64;
    v2 = (struct s_144f62a80_2 *)sub_1400c8100(((struct s_1400c7c00_0 *)(sub_144e62f40(((void *)(*(uint64_u *)(a2->f0x8_64 + 16)))))));
    ((struct class_146699460 *)((struct class_146699460 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(a2->f0x8_64)), v2);
    sub_145464ab0(v1);
    v3 = (struct s_1401938d0_34 *)v1->f0x30_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        for (;;) {
            v6 = *(uint64_u *)(v1->f0x20_64 + 32);
            if (v6 != 0) {
                if (v6 == *(uint64_u *)(v1->f0x28_64 + 32)) goto L_b12;
            }
            v7 = v1->f0x0_32;
            if (lshr32(v3->f0x8c_32, (uint32_t)(v7 != 0)) & 1) {
                v8 = 0xffff000000000000;
            } else {
                v8 = (uint64_t)*(uint16_u *)(v1->f0x38_64 + ((int64_t)v7 << 1) + 240) << 48;
            }
            v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v1)) + ((int64_t)v7 << 3) + 32))), *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v7 << 1) + 40));
            v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)v1->f0x0_32 << 3) + 32)));
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v12 = v10->f0x10_32;
                v11 = v12 + (v12 == 0);
            }
            sub_140193c00(((uint64_t)(local_3bb0)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v9 << 32) | (v11 | v8));
            v13 = *(ptr_u *)local_3bb0;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 52))(v13, *(uint32_u *)&local_3bb0[8])   == 3) {
                v4 = 1;
            } else {
                v14 = *(ptr_u *)local_3bb0;
                v5 = v5 | (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 52))(v14, *(uint32_u *)&local_3bb0[8])   == 6);
            }
            v3 = (struct s_1401938d0_34 *)v1->f0x30_64;
            if (v3 == NULL) break;
        L_b12:
            v3 = (struct s_1401938d0_34 *)v3->f0x20_64;
            v1->f0x30_64 = (uint64_t)v3;
            if (v3 == NULL) break;
            v15 = v3->f0x8b_8;
            v1->f0x8_32 = 0;
            v1->f0xc_32 = v15;
            if (v15 == 0) {
                v16 = 1;
                for (;;) {
                    v17 = v3->f0x8b_8;
                    if (v16 < v17) break;
                    v3 = (struct s_1401938d0_34 *)v3->f0x20_64;
                    if (v3 == NULL || v1->f0x10_8 == 0) goto continue_b20;
                    do {
                        if (v3->f0x8b_8 != 0 && v3->f0x4c_8 != 1) goto continue_b20;
                        v3 = (struct s_1401938d0_34 *)v3->f0x20_64;
                    } while (v3 != NULL);
                L_140193a82:
                    v1->f0x8_32 = v15;
                    v1->f0x30_64 = 0;
                    goto break_b22;
                continue_b20:
                    if (v3 == NULL) goto L_140193a82;
                    v16 = 0;
                }
                v1->f0x8_32 = v16;
                *(uint64_u *)&local_3bb0[16] = v16;
                v18 = (struct s_1401938d0_39 *)sub_145165400();
                v1->f0x38_64 = *(uint16_u *)(((char *)((void *)v3)) + (*(uint64_u *)&local_3bb0[16] << 1) + 112) * v18->f0x14_32 + v18->f0x8_64;
                v1->f0xc_32 = v17;
                v1->f0x30_64 = (uint64_t)v3;
            } else {
                v19 = (struct s_1401938d0_38 *)sub_145165400();
                v1->f0x38_64 = v3->f0x70_16 * v19->f0x14_32 + v19->f0x8_64;
            }
        }
    }
break_b22:
    sub_140193be0(((void *)(a1->f0x30_64 + 712)), v4 & 1, v5 & 1);
    local_3b98 = (uint64_t)&g_146696f80;
    v20 = sub_144e2aa90(local_3b88);
    return v20;
}

int32_t sub_140193b50(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140193b50_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = ((struct s_140193b50_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (;;) {
        if (v1 == NULL) {
            v2 = 0xffffffff;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = v1->f0x4_32;
            break;
        }
        v1 = (struct s_140193b50_32 *)v1->f0x8_64;
    }
    return v2;
}

void *class_146696f80::vf32(void *a2, uint32_t a3)
{
    struct s_144e05fa0_0 *v1;
    uint32_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_144e05fa0_0 *)this->f0x8_64;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(v1) == a3), 0)) {
        v2 = 0xde7ecd51;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_144da1090(v1, a3, local_1c))) + 28);
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void sub_140193be0(void *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    *(uint8_t *)a1 = (((-a3 ^ v1) & 8) ^ ((v1 & 0xf8) | (a2 << 2))) + 1;
    return;
}

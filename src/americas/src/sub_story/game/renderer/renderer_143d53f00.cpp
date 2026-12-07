#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d53f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca140.h"
#include "americas/src/sub_story/game/system/system_142707ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_143d53f00(struct s_143d53f00_0 *a1, float a2)
{
    void *v1;
    struct s_1452dfd90_0 *v2;
    uint64_t v3;
    struct s_143d53f00_32 *v4;
    uint8_t v5;
    uint32_t v6, v11, v16;
    uint128_t v7, v8, v9, v18;
    struct s_143d53f00_34 *v10;
    struct class_1462b03e0 *v12;
    struct class_1462b03e0 *v13;
    float v14, v15, v17, v19;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[88];
    uint8_t local_108[192];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (sub_144e24670(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        return;
    }
    if (*(uint8_t *)&g_14a4b9c38 == 0) {
        return;
    }
    if (a1->f0x478_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x478_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 1144);
        }
        a1->f0x478_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    *(uint128_t *)local_168 = 0;
    *(uint128_t *)&local_168[64] = 0;
    *(uint64_u *)&local_168[80] = 0;
    local_188 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_188, local_168);
    *(ptr_u *)&local_168[24] = v1;
    *(uint32_u *)&local_168[16] = 2;
    *(uint128_t *)&local_168[32] = *(uint128_t *)(((char *)(v1)) + 80);
    *(uint32_u *)&local_168[48] = 0x3f5f66f3;
    v3 = sub_14027a5a0(((struct s_14027a5a0_0 *)(local_168)));
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[80]));
    if (((v4 != NULL) & (uint8_t)v3) != 1) {
        v5 = 0;
    } else if (v4->f0x30_8 != 2) {
        v5 = 0;
    } else {
        v6 = v4->f0x9c_32;
        if ((v4->f0xe8_32 & 0x380000) != 0x180000) {
            if (*(uint8_t *)(sub_144eb3780(v6) + 65) == 0) {
                v5 = 0;
                goto L_b14;
            }
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6))), &local_178);
        v7 = local_178;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 225.0f)) {
            v5 = 0;
        } else {
            v5 = 1;
            if ((a1->f0x223_8 & 2) == 0) {
                sub_14546b690(((char *)((void *)a1)) + 1144, v4);
                a1->f0x480_f32 = a2 + a1->f0x480_f32;
                v10 = (struct s_143d53f00_34 *)sub_144db7a10(v4->f0x9c_32);
                v11 = v10->f0x220_32;
                v10->f0x220_32 = v11 | 0x200000;
                if (!((v11 >> 27) & 1)) {
                    v10->f0x220_32 = v11 | 0x8200000;
                    sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 440))), v10);
                }
                if (a1->f0x48c_8 != 0) goto L_b16;
                v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14624ef70 *)((struct class_14624ef70 *)local_108))->ctor(v1, 0);
                v12->vt->vf1(v12, local_108, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
                a1->f0x48c_8 = 1;
                goto L_b16;
            }
        }
    }
L_b14:
    a1->f0x480_f32 = a1->f0x480_f32 - a2;
    if (a1->f0x48c_8 == 1) {
        v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14624ef70 *)((struct class_14624ef70 *)local_108))->ctor(v1, 1);
        v13->vt->vf1(v13, local_108, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
        a1->f0x48c_8 = 0;
    }
L_b16:
    v14 = a1->f0x480_f32;
    a1->f0x480_32 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(0.2f, v14));
    v15 = a1->f0x488_f32;
    v16 = a1->f0x220_32;
    v17 = v15 - a2;
    if ((v16 >> 25) & 1) {
        a1->f0x488_f32 = v17;
        if (0.0f >= v17) {
            a1->f0x220_32 = v16 & 0xfdffffff;
        }
    } else {
        if (v5 == 0) {
            v18 = (uint128_t)as_u32(v17);
        } else {
            v18 = (uint128_t)as_u32(v15 + a2);
        }
        v19 = as_f32((uint32_t)(~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v18))), 0, 32)));
        a1->f0x488_f32 = v19;
        if (v19 >= 10.0f) {
            a1->f0x220_32 = v16 | 0x2000000;
            a1->f0x488_32 = 0x41200000;
        }
    }
    return;
}

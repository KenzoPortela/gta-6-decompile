#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c22f0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_14241e580.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144533010.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_1456ab970.h"

struct class_146629d10 *class_146629a40::vf54(struct s_1456c2320_1 *a2)
{
    struct s_1456c2320_0 *v1;

    v1 = (struct s_1456c2320_0 *)this->vt->vf45__purecall(this);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_146629d10 *)(sub_1456c2320(v1, a2)));
}

struct s_1456c2320_16 *sub_1456c2320(struct s_1456c2320_0 *a1, struct s_1456c2320_1 *a2)
{
    uint32_t v1, v7, v14;
    struct s_1456c2320_35 *v2;
    void *v3, *v10, *v11, *v16;
    struct s_1456c2320_34 *v4;
    uint64_t v5, v6, v9, v12, v17, v19, v20;
    uint8_t v8;
    struct s_1456c2320_33 *v13;
    struct s_1456c2320_36 *v15;
    uint32_t v18;
    struct s_1456c2320_16 *v21;
    uint8_t local_58[16];

    v1 = a1->f0x11c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1456c2320_35 *)a2->f0x10_64;
        v3 = ((char *)((void *)a1)) + 280;
        v4 = (struct s_1456c2320_34 *)a1->f0x120_64;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            if (__builtin_expect(!!(v4->f0x0_32 == v2->f0x8_32), 1)) {
                sub_14241e580(a1, v4->f0xc_32, ((struct s_145ca9aa0_1 *)(v4->f0x10_64)));
                sub_144533450(((struct s_1400095e0_32 *)(v3)), v4);
                break;
            }
            v4 = ((struct s_144533450_1 *)(((char *)((void *)v4)) + 24));
            v6 = v5 - 24;
            if (v5 == 24) break;
            v5 = v6;
        }
    }
    v7 = a2->f0x2c_32;
    v8 = a2->f0x70_8;
    v9 = v7 - v8;
    if (__builtin_expect(!!(v7 != v8), 0)) {
        v10 = (void *)(((uint64_t)v8 << 3) + a2->f0x30_64);
        v11 = ((char *)(v10)) + (v9 << 3);
        do {
            v12 = *(uint64_u *)v10 + 16;
            v13 = ((struct s_1400189b0_35 *)(*(ptr_u *)v12));
            VCALL(v13, 1)(v13, local_58);
            if (*(uint32_u *)local_58 != 0x6a18edc8) goto continue_b4;
            *(uint128_t *)local_58 = 0;
            v14 = *(uint32_u *)(*(uint64_u *)v12 + 16);
            if (v14 == 0) goto continue_b4;
            if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), v14, ((struct s_1412df150_1 *)(local_58))) == 0) goto continue_b4;
            v15 = ((struct s_1400f62e0_33 *)(*(ptr_u *)local_58));
            if (((v15 != NULL) & (uint8_t)sub_144dd33e0(v15, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_58[8])), 280, 0)) != 1) goto continue_b4;
            sub_1443dfdb0(((struct class_1465fb480 *)(a1->f0x110_64)), v15);
            if (v15->f0x6_8 == 0) goto continue_b4;
            v16 = ((char *)((void *)v15)) + 8;
            v17 = 0;
            do {
                v18 = *(uint32_u *)v16;
                if (__builtin_expect(!!(v18 > -126498677), 0)) {
                    if (v18 != 806834882) {
                        if (v18 != -126498676) goto continue_b23;
                        v19 = 0x63cb9f3e;
                        sub_1456ab970(a1, v19);
                        goto continue_b23;
                    }
                } else if (v18 != -726715541) {
                    if (v18 != -280151798) goto continue_b23;
                    v20 = 0x6285318f;
                    sub_1456ab970(a1, v20);
                    goto continue_b23;
                }
                sub_14020a340(*(uint32_u *)(*(uint64_u *)(a1->f0x110_64 + 176) + 156));
            continue_b23:
                v17 = v17 + 1;
                v16 = ((char *)(v16)) + 16;
            } while (v17 < v15->f0x6_8);
        continue_b4:
            v10 = ((char *)(v10)) + 8;
        } while (v10 != v11);
    }
    v21 = (struct s_1456c2320_16 *)a1->f0x110_64;
    if (v21 != NULL) {
        v21->f0x681_8 = v21->f0x681_8 & 0xf7;
    }
    return v21;
}

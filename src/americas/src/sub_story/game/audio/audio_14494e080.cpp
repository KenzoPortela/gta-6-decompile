#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14494e080.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/audio/audio_14494df50.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"

uint64_t class_1466a1bc0::vf4(struct s_14494e080_1 *a2)
{
    uint32_t v1, v6, v7, v11, v13, v14, v16, v17;
    struct s_14494e080_32 *v2;
    struct s_14494e080_33 *v3;
    struct s_14494e080_37 *v4, *v9;
    struct s_14494e080_35 *v5;
    uint8_t v8, v15;
    int32_t v10, v12;
    struct s_14494e080_39 *v18;
    uint8_t local_54[12];
    uint8_t local_48[29];

    v1 = a2->f0x20_32;
    if (v1 > 8) {
        return v1;
    }
    v2 = (struct s_14494e080_32 *)a2->f0x0_64;
    v3 = (struct s_14494e080_33 *)this->f0x8_64;
    v4 = ((struct s_14494e080_37 *)(((char *)((void *)g_14676efd4)) + *(int32_u *)(g_14676efd4 + ((uint64_t)v1 << 2))));
    switch ((uint64_t)v1) {
    case 0:
        v5 = ((struct s_140015390_0 *)(*(ptr_u *)(v2->f0x28_64 + 40)));
        sub_144f63820(v5);
        v6 = v3->f0x8_32;
        *(uint32_u *)local_54 = 3;
        *(uint32_u *)&local_54[4] = v6;
        *(uint32_u *)&local_54[8] = 0x3f400000;
        v7 = v3->f0x18_32;
        v8 = v3->f0x1c_8;
        *(uint64_u *)local_48 = 0;
        *(uint32_u *)&local_48[8] = v7;
        *(uint32_u *)&local_48[24] = 0;
        *(uint8_t *)&local_48[28] = v8;
        *(uint64_u *)&local_48[16] = 0xffffffff00000000;
        v9 = ((struct s_14494e080_37 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
        if (v9 != NULL) {
            if ((uint8_t)sub_14069e270(((void *)(*(uint64_u *)(v9->f0x3b30_64 + 16)))) != 0) {
                if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(v2)), ((struct s_140214c90_1 *)(local_54)), ((struct s_140077fc0_33 *)(local_48)), 0) != 0) {
                    sub_144ea49f0(((struct s_140034d40_0 *)(v5->f0x10_64)), 0xc627a537, 1);
                    sub_144e4e150(((struct s_14003bdc0_0 *)(sub_1411b28d0(((struct s_140473000_2 *)(*(uint64_u *)(v2->f0x28_64 + 72)))))), 0x72f9c07, 0);
                    goto L_b22;
                }
            }
        }
        sub_144ea49f0(((struct s_140034d40_0 *)(v5->f0x10_64)), 0x78866a1, 1);
        v4 = (struct s_14494e080_37 *)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 56) + 152))));
        if ((uint8_t)(uint64_t)v4 == 0) break;
    L_b22:
        v4 = (struct s_14494e080_37 *)this->f0x8_64;
        if (*(uint8_t *)(((char *)((void *)v4)) + 32) == 1) {
            v2->f0x98_32 = v2->f0x98_32 + 1;
        }
        break;
    case 1:
        v10 = v2->f0x98_32;
        if (v10 < 1 || v3->f0x20_8 != 1) {
            v4 = (struct s_14494e080_37 *)(uint64_t)(uint32_t)v10;
        } else {
            v11 = v10 - 1;
            v2->f0x98_32 = v11;
            v4 = (struct s_14494e080_37 *)(uint64_t)v11;
        }
        break;
    case 2: case 4: case 5: case 6: case 7:
        break;
    case 3:
        if ((v2->f0x62_8 & 1) == 0) {
            return (uint64_t)v4;
        }
        v12 = v2->f0x98_32;
        if (v12 < 1 || v3->f0x20_8 != 1) {
            return (uint32_t)v12;
        }
        v2->f0x98_32 = v12 - 1;
        if (v12 != 1) {
            return (uint32_t)v12;
        }
        v13 = v3->f0x10_32;
        *(uint32_u *)local_54 = v3->f0x24_32;
        *(uint32_u *)&local_54[4] = v13;
        *(uint32_u *)&local_54[8] = 0x3f400000;
        v14 = v3->f0x28_32;
        v15 = v3->f0x2c_8;
        *(uint64_u *)local_48 = 0;
        *(uint32_u *)&local_48[8] = v14;
        *(uint32_u *)&local_48[24] = 0;
        *(uint8_t *)&local_48[28] = v15;
        *(uint64_u *)&local_48[16] = 0xffffffff00000000;
        v4 = ((struct s_14494e080_37 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
        if (v4 != NULL) {
            v4 = (struct s_14494e080_37 *)sub_14069e270(((void *)(*(uint64_u *)(v4->f0x3b30_64 + 16))));
            if ((uint8_t)(uint64_t)v4 != 0) {
                v4 = (struct s_14494e080_37 *)sub_1418cdd00(((struct s_14036ec40_0 *)(v2)), ((struct s_140214c90_1 *)(local_54)), ((struct s_140077fc0_33 *)(local_48)), 0);
                if ((uint8_t)(uint64_t)v4 != 0) {
                    v4 = (struct s_14494e080_37 *)sub_144e4e150(((struct s_14003bdc0_0 *)(sub_1411b28d0(((struct s_140473000_2 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 72)))))), 0x72f9c07, 1);
                }
            }
        }
        break;
    case 8:
        v16 = v3->f0x24_32;
        if (v16 != 3 && (v2->f0x62_8 & 1) == 0) {
            v17 = v3->f0x10_32;
            v18 = (struct s_14494e080_39 *)a2->f0x10_64;
            v18->f0x8_32 = v16;
            v18->f0xc_32 = v17;
            v18->f0x18_64 = (uint64_t)v2;
        }
        return sub_144e4e150(((struct s_14003bdc0_0 *)(sub_1411b28d0(((struct s_140473000_2 *)(*(uint64_u *)(v2->f0x28_64 + 72)))))), 0x72f9c07, 1);
    default:
        __unreachable();
    }
    return (uint64_t)v4;
}

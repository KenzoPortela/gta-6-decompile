#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eecb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"

int8_t class_146300e48::sub_1432eecb0(struct class_146300e48 *a2)
{
    uint32_t v1, v5, v8, v11, v14, v16, v17, v18, v21, v22;
    struct s_1432eecb0_32 *v2;
    uint64_t v3, v10, v15, v19, v20, v23;
    struct s_1432eecb0_33 *v4;
    void *v6, *v7, *v12, *v13;
    struct s_1432eecb0_34 *v9;

    v1 = a2->f0x14_32;
    v2 = (struct s_1432eecb0_32 *)sub_1409672d0(((void *)(this->f0x8_64)));
    if (v1 >= v2->f0x4_32) {
        return 0;
    }
    v3 = v1;
    do {
        v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
        v5 = *(uint32_u *)(v2->f0x8_64 + (v3 << 2));
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v6 = (void *)v4->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = *(uint32_u *)v6;
            v9 = ((struct s_140531b60_38 *)(((char *)(v7)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) != v5) {
                v10 = 4;
                do {
                    v11 = *(uint32_u *)(((char *)(v6)) + v10);
                    v9 = ((struct s_140531b60_38 *)(((char *)(v7)) + v11));
                    v10 = v10 + 4;
                } while (*(uint32_u *)((v11 != 0 ? (uint64_t)v9 : (uint64_t)v11) + 32) != v5);
            }
        } else {
            v12 = (void *)v4->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = v4->f0x14_32 - 1;
            v15 = v14 >> 1;
            v16 = *(uint32_u *)(((char *)(v12)) + (v15 << 2));
            v9 = ((struct s_140531b60_38 *)(((char *)(v13)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            v18 = v17;
            v19 = 0;
            v20 = v14;
            while (v18 != v5) {
                if (v18 > v5) {
                    v20 = (uint32_t)v15 - 1;
                } else {
                    v19 = (uint32_t)v15 + 1;
                }
                v15 = (uint32_t)(v19 + v20) >> 1;
                v21 = *(uint32_u *)(((char *)(v12)) + (v15 << 2));
                v9 = ((struct s_140531b60_38 *)(((char *)(v13)) + v21));
                v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v9 : (uint64_t)v21) + 32);
                v18 = v22;
            }
        }
        v23 = sub_145220bc0(((struct s_140531b60_38 *)(v9->f0x19_8 == 0 ? 0 : (uint64_t)v9)), a2);
        if ((uint8_t)v23 != 0) {
            a2->f0x14_32 = v3;
            return 1;
        }
        v3 = v3 + 1;
        v2 = (struct s_1432eecb0_32 *)sub_1409672d0(((void *)(this->f0x8_64)));
    } while (v3 < v2->f0x4_32);
    return 0;
}

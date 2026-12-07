#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144484af0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a52d60.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

uint64_t sub_144484af0(uint32_t a1)
{
    struct s_144484af0_32 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3, v4, v10;
    uint64_t v5, v6, v8;
    void *v7, *v9, *v11, *v14;
    struct s_144484af0_33 *v12;
    struct s_140aeb590_16 *v13;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_144f61f00(&local_3c);
    v1 = (struct s_144484af0_32 *)sub_144f61f30(local_3c);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        local_48 = 0xfb9ed3d410edb0d9;
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & 0x10edb0d9;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xfb9ed3d410edb0d9 && v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xfb9ed3d410edb0d9);
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_144484bbf;
                    if (v10 == v3) break;
                    v2 = *(ptr_u *)(v11 + 8);
                    v1->f0x268_64 = (uint64_t)v2;
                    if (v2 != NULL) goto L_b18;
                    return 0;
                continue_144484bbf:
                    v10 = v10 + 1;
                }
            }
        }
        v2 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v2 == NULL) {
            v1->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880((void *)v1 + 584, local_38, &local_48);
        if (*(uint8_t *)&local_38[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v2;
        }
        v1->f0x268_64 = (uint64_t)v2;
    }
L_b18:
    v12 = (struct s_144484af0_33 *)sub_140a52d60(a1);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_140aeb590_16 *)sub_140aeb590(0, v12->f0x4_32, v2);
    if (v12->f0x4_32 == 0) {
        return (uint64_t)v13;
    }
    v14 = (void *)v12->f0x8_64;
    do {
        sub_140e5eee0(v13, v14);
        v14 = v14 + 4;
    } while ((uint64_t)v14 != ((uint64_t)v12->f0x4_32 << 2) + v12->f0x8_64);
    return (uint64_t)v13;
}

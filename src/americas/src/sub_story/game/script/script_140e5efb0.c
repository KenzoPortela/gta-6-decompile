#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int32_t sub_140e5efb0(struct s_140e5efb0_0 *a1, void *a2)
{
    struct s_140e5efb0_32 *v1;
    uint32_t v2, v3, v9, v12;
    uint64_t v4, v5, v7, v15, v16;
    void *v6, *v8, *v10, *v14;
    struct s_1451a42f0_0 *v11;
    uint16_t v13;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    sub_144f61f00(&local_4c);
    v1 = (struct s_140e5efb0_32 *)sub_144f61f30(local_4c);
    local_58 = 0xfb9ed3d410edb0d9;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x10edb0d9;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xfb9ed3d410edb0d9) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xfb9ed3d410edb0d9);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_140e5f075;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return 0;
            continue_140e5f075:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
    if (v11 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_48, &local_58);
    if (*(uint8_t *)&local_48[16] != 1) {
        v1 = (void *)v1 + 584;
    } else {
        *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v11;
        v1 = (void *)v1 + 584;
    }
L_b16:
    *(uint64_u *)a2 = sub_140aeb590(0, a1->f0x8_16, v11);
    v12 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v13 = a1->f0x8_16;
    if (v13 == 0) {
        return v12;
    }
    v14 = (void *)a1->f0x0_64;
    v15 = (uint32_t)v13 << 2;
    v16 = 0;
    do {
        *(uint32_u *)local_48 = *(uint32_u *)(v14 + v16);
        sub_140e5eee0(*(uint64_u *)a2, local_48);
        v16 = v16 + 4;
    } while (v15 != v16);
    return v12;
}

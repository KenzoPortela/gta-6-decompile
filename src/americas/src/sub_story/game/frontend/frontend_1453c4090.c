#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1453c4090.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/audio/audio_1409315d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1453c3f50.h"

void sub_1453c4090(struct s_1453c4090_0 *a1, struct s_1453c4090_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v5, v11, v12, v15, v16, v17, v20;
    struct s_1453c4090_32 *v3;
    uint64_t v4, v21;
    void *v6, *v8, *v13, *v14;
    int32_t v7;
    int64_t v9, v18, v19;
    struct s_1453c4090_33 *v10;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = 0;
    do {
        if ((uint8_t)sub_1407888e0(v1) == 0) goto continue_b3;
        v2 = a1->f0x8_32;
        if (v2 == 0) goto continue_b3;
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v1 % v2) << 3));
        for (;;) {
            local_68 = (uint64_t)v3;
            if (v3 == NULL) break;
            if (v1 != v3->f0x0_32) goto continue_1453c40fe;
            v4 = sub_14407fd40(v1);
            v5 = (uint32_t)sub_14407fd50(a2->f0x0_64, a2->f0x8_16, (uint32_t)v4);
            local_70 = v5;
            v6 = *(ptr_u *)a3;
            v7 = v3->f0x10_32;
            local_50 = (uint64_t)v6;
            if (v7 >= 1) {
                v8 = (void *)v3->f0x8_64;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + (v9 << 3));
                    if (v10 == NULL) goto continue_1453c4159;
                    v11 = *(uint32_u *)a4;
                    v12 = v5;
                    v13 = v6;
                    for (;;) {
                        v14 = (void *)v10->f0x8_64;
                        local_48 = (uint64_t)&v10->f0x8_64;
                        v15 = (uint32_t)strlen(v14) + 1;
                        sub_144dac8f0(v13, (void *)v10 + 8, v11);
                        v16 = *(uint32_u *)a4;
                        v12 = v12 - v15;
                        local_6c = v12;
                        v17 = v16 - v15;
                        *(uint32_u *)a4 = v17;
                        v13 = (void *)(v15 + *(uint64_u *)a3);
                        *(ptr_u *)a3 = v13;
                        local_58 = (uint64_t)v13;
                        v10 = (struct s_1453c4090_33 *)v10->f0x10_64;
                        if (v10 != NULL) {
                            v11 = v17;
                            continue;
                        }
                        v18 = (int32_t)v3->f0x10_32;
                        v19 = (int32_t)v9;
                        for (;;) {
                            v9 = v19 + 1;
                            local_60 = v9;
                            if (v9 >= v18) goto L_b14;
                            v10 = *(ptr_u *)(v3->f0x8_64 + (v19 << 3) + 8);
                            if (v10 != NULL) {
                                v11 = v17;
                                break;
                            }
                            v19 = v9;
                        }
                    }
                continue_1453c4159:
                    v9 = v9 + 1;
                    local_60 = v9;
                } while (v7 != v9);
            }
            local_58 = (uint64_t)v6;
            local_6c = v5;
            v12 = v5;
            v13 = v6;
        L_b14:
            memset(v13, 0, v12);
            *(uint64_u *)a3 = *(uint64_u *)a3 + v12;
            if (v5 == 0) break;
            v20 = v5 & 0xfffffff0;
            local_70 = v20;
            if (v20 == 0) break;
            v21 = sub_140931610(v1);
            sub_14407cf00((uint32_t)v21, v6, v20);
            break;
        continue_1453c40fe:
            v3 = (struct s_1453c4090_32 *)v3->f0x20_64;
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 != 31);
    return;
}

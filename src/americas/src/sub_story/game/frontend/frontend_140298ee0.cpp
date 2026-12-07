#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/frontend/frontend_140299030.h"
#include "americas/src/sub_story/game/frontend/frontend_1402990a0.h"
#include "americas/src/sub_story/game/network/network_1406aeb00.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1465f1cc0::vf13()
{
    struct s_140298ee0_32 *v1;
    uint32_t v2, v4, v8, v9, v10;
    struct s_142212730_0 *v3;
    uint64_t v5, v11, v12;
    void *v6, *v13;
    struct s_140298ee0_33 *v7;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[72];

    v1 = (struct s_140298ee0_32 *)sub_140299030(&g_149ab3020, this->f0x2c_32);
    if (v1 == NULL) {
        v2 = 5;
    } else {
        *(ptr_u *)&local_88[8] = local_78;
        *(uint64_u *)local_88 = 1;
        sub_1402990a0(v1->f0x24_32, ((struct s_1406aef40_0 *)(v1->f0x28_64)), ((struct s_1422112a0_0 *)(local_88)));
        v3 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_88[8]));
        v4 = *(uint32_u *)&local_88[4];
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6);
            for (;;) {
                if ((uint8_t)sub_1406aec10(v3) == 0) goto continue_b10;
                sub_142212730(v3, &local_90);
                v6 = (void *)local_90;
                if (v6 == NULL) goto continue_b10;
                v7 = (struct s_140298ee0_33 *)VCALL(v6, 3)(v6);
                if (v7 != NULL) {
                    v8 = v7->f0x60_32;
                    v9 = v8 != 1 ? (uint32_t)(v8 == 2) ^ 5 : 3;
                    VCALL(v6, 2)(v6);
                    break;
                }
                VCALL(v6, 2)(v6);
            continue_b10:
                if (v5 == 72) {
                    v9 = 5;
                    break;
                }
                v3 = ((struct s_1406aef40_0 *)(((char *)((void *)v3)) + 72));
                v5 = v5 - 72;
            }
            v3 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_88[8]));
            v10 = *(uint32_u *)&local_88[4];
            if (v10 != 0) {
                v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 6);
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(((char *)((void *)v3)) + v12 + 32);
                    if (v13 != NULL) {
                        VCALL(v13, 2)(v13);
                    }
                    v12 = v12 + 72;
                } while (v11 != v12);
                v3 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_88[8]));
            }
            v2 = v9;
        } else {
            v2 = 5;
        }
        *(uint32_u *)&local_88[4] = 0;
        if ((void *)local_78 != v3 && v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
            v2 = v2;
        }
    }
    return v2;
}

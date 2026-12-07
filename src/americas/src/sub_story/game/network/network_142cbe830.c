#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cbe830.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/streaming/streaming_141518260.h"

void *sub_142cbe830(uint32_t a1)
{
    struct s_142cbe830_32 *v1;
    void *v2, *v5, *v8;
    struct s_142cbe830_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;

    v1 = (struct s_142cbe830_32 *)sub_141518260(*(uint64_u *)&g_14a952388, a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_142cbe830_33 *)v1->f0x30_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0xc6d2b81e)   == 0) {
            v2 = NULL;
        } else {
            v4 = v3->f0x8c_32;
            if (v4 == 0) {
                v2 = NULL;
            } else {
                v5 = (void *)v3->f0x90_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                for (;;) {
                    v8 = *(ptr_u *)(v5 + v7);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x648b44ee)   != 0) break;
                    v7 = v7 + 8;
                    if (v6 == v7) {
                        return NULL;
                    }
                }
                v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x648b44ee)   != 0 ? v8 : NULL;
            }
        }
    }
    return v2;
}

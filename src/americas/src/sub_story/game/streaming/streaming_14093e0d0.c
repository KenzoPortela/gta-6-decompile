#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e0d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"

void sub_14093e0d0(void *a1, struct s_14093e0d0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14093e0d0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9;

    v1 = a5;
    v2 = (struct s_14093e0d0_32 *)sub_140dd0260(a2->f0x1e8_64, a2->f0x1f0_16);
    if (v2 == NULL) {
        if (a3 != 0) {
            v3 = a2->f0x1fc_32;
            if (((v3 == 0) & a4) == 0) {
                v4 = a2->f0x204_32;
                v5 = v1 == 0 ? v3 : (v4 == 0 ? v3 : v4);
                *(uint32_u *)a1 = v5;
                return;
            }
        }
        v6 = a2->f0x200_32;
        if ((v1 & (v6 != 0)) != 0) {
            v5 = v6;
        } else {
            v5 = a2->f0x1f8_32;
        }
    } else {
        if (a3 != 0) {
            v7 = v2->f0x4_32;
            if (((v7 == 0) & a4) == 0) {
                if (v1 != 0) {
                    v8 = v2->f0xc_32;
                    if (v8 != 0) {
                        v5 = v8;
                        *(uint32_u *)a1 = v5;
                        return;
                    }
                }
                v5 = v7;
                *(uint32_u *)a1 = v5;
                return;
            }
        }
        if (v1 != 0) {
            v9 = v2->f0x8_32;
            if (v9 != 0) {
                v5 = v9;
                *(uint32_u *)a1 = v5;
                return;
            }
        }
        v5 = v2->f0x0_32;
    }
    *(uint32_u *)a1 = v5;
    return;
}

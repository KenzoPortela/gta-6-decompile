#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aace10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"

void sub_144aace10(struct s_144aace10_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6, v8;
    struct s_144aace10_32 *v3;
    struct s_144aace10_33 *v4;
    uint128_t v5;
    uint32_t v7, v11;
    struct s_144aace10_34 *v9;
    uint16_t v10;
    uint8_t v12, v13;
    void *v14;
    uint8_t local_58[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aace10_32 *)sub_140d35050(local_58);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_144aace10_33 *)sub_144e24640(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)sub_144eb5740(v4->f0x650_16, v4->f0x658_16) == 0) {
            v5 = 0xbf800000;
        } else {
            v6 = sub_145229d80((void *)v4 + 1616);
            if (v6 == 0) {
                v5 = 0xbf800000;
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v6 + 36),   &v5);
                if (!(0.0f > as_f32((uint32_t)v5))) goto L_b13;
            }
        }
        v7 = v4->f0x798_32;
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 != 0xffff && (uint32_t)v8 <= 4799) {
            v9 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v8 << 3) + 3120);
            if (v9 != NULL) {
                v10 = v9->f0x8_16;
                v11 = v7 >> 16;
                v12 = v10 != 0;
                v13 = v9->f0x48_16 != 0;
                if (v11 < v10) {
                    if ((v12 | v13) != 0) {
                        v14 = (void *)v9->f0x0_64;
                        if (v14 != NULL) {
                            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v14 + (uint64_t)v11 * 52 + 36),   &v5);
                        }
                    }
                }
            }
        }
    L_b13:
        if (((a2 ^ 1) | !(as_f32((uint32_t)v5) >= 0.0f)) == 0) {
            sub_14127b340(v5);
        }
        if (as_f32((uint32_t)v5) >= 0.0f) {
            return;
        }
    }
    return;
}

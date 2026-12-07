#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/system/system_140fc51d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

void sub_140fc5030(struct s_140fc5030_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint32_t v2, v4, v10, v12;
    uint64_t v3, v7, v8, v13, v14;
    struct s_140fc5030_33 *v5;
    int32_t v6;
    struct s_140fc5030_0 *v9;
    struct s_140fc5030_32 *v11;

    if ((uint32_t)a2 > 20) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    if ((uint32_t)a2 == 11) {
        v2 = a1->f0xf4c_32;
        if (v2 == 11 || v2 == 0 || a4 != 0) {
            v3 = a2;
        } else {
            v4 = *(uint32_u *)(v1 + 156);
            v5 = (struct s_140fc5030_33 *)sub_144f1bf10(v4);
            if (v5 == NULL) {
                *(uint32_u *)sub_14047d150(v4) = v2;
                v3 = a2;
            } else {
                v6 = v5->f0x24_32;
                if (v6 < 1) {
                    v3 = a2;
                } else {
                    v7 = ((int64_t)v6 << 6) + ((int64_t)v6 << 7);
                    v8 = 0;
                    v3 = a2;
                    do {
                        v9 = (struct s_140fc5030_0 *)v5->f0x30_64;
                        if (v9 != NULL) {
                            v10 = a1->f0xf4c_32;
                            sub_1405d24e0((void *)v9 + v8, v10);
                            v3 = v10;
                        }
                        v8 = v8 + 192;
                    } while (v7 != v8);
                }
            }
        }
    } else {
        v3 = a2;
    }
    if ((((uint32_t)a2 != 20) & (((uint32_t)a2 & 0x1d) != 5)) == 0) {
        v11 = (struct s_140fc5030_32 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
        if (v11 != NULL) {
            v12 = v11->f0x10_32;
            if (!((v12 >> 13) & 1)) {
                v11->f0x10_32 = v12 | 0x2000;
                if ((v11->f0x28_64 | v11->f0x18_64) != 0) {
                    ((fn_t)v11->f0x30_64)((void *)v11 + 24, 13);
                    v3 = __clobbered_rdx;
                }
            }
        }
    }
    if ((uint32_t)a2 >= 2 && a1->f0xf4c_32 != (uint32_t)a2) {
        v13 = sub_144eb3550(*(uint32_u *)(v1 + 156));
        if (v13 != 0) {
            sub_14505a960(v13 + 128, 18, *(uint32_u *)&g_14abbef40);
            v3 = 18;
        }
    }
    a1->f0xf4c_32 = a2;
    if ((uint8_t)a3 == 0) {
        v14 = (uint32_t)sub_144f862f0();
    } else {
        v14 = (v3 & 0xffffffffffffff00) | 1;
    }
    sub_140fc51d0(v1, v14); return;
}

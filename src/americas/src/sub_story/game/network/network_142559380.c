#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142559380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_142559380(struct s_142559380_0 *a1)
{
    uint8_t v1;
    void *v2, *v4, *v6;
    struct s_142559380_32 *v3;
    uint32_t v5, v7, v10, v11;
    uint64_t v8, v9;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)sub_144f3a1d0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_142559380_32 *)sub_144f3a0a0(v2);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = (void *)v3->f0x28_64;
                if (v4 == NULL) {
                    v1 = 0;
                } else if (*(uint32_u *)(v4 + 4) != 9) {
                    v1 = 0;
                } else {
                    v5 = *(uint32_u *)&g_149fefaf8;
                    local_2c = 0x8b081223;
                    if (v5 == 0) {
                        v1 = 0;
                    } else {
                        v6 = *(ptr_u *)&g_149fefb00;
                        v7 = v5 - 1;
                        v8 = v7 & 0x8b081223;
                        for (;;) {
                            v9 = v8 << 3;
                            v10 = *(uint32_u *)(v6 + v9);
                            if (v10 == 0x8b081223) break;
                            if (v10 == 0) {
                                return 0;
                            }
                            v8 = (uint32_t)((v9 + 8) >> 3) & v7;
                        }
                        sub_14013dc10(&g_149fefaf8, local_28, &local_2c);
                        v11 = *(uint32_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 3) + 4);
                        if ((int32_t)v11 < 0) {
                            v1 = 0;
                        } else {
                            v1 = (*(uint32_u *)(v4 + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

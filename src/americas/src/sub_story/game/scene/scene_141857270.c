#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141857270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/scene/scene_141857420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_141857270(struct s_141857270_0 *a1, struct s_141857270_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v7, v9, v13;
    struct s_141857430_0 *v2;
    void *v3, *v6;
    uint8_t v4;
    struct s_141857270_36 *v5;
    uint16_t v8;
    struct s_141857270_32 *v10;
    struct s_141857270_33 *v11;
    uint32_t v12;
    struct s_141857270_35 *v14;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t local_38;

    if (a2 == NULL) {
        v1 = a1->f0x178_16;
        v2 = (struct s_141857430_0 *)a1->f0x170_64;
        local_40 = a4;
        local_38 = 0;
        local_48 = 1;
        a2 = NULL;
    } else {
        if (a2->f0x30_8 == 4) {
            v3 = (void *)a2->f0x20_64;
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3, &g_149e40500);
            }
            v5 = (struct s_141857270_36 *)sub_1401b01d0(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x10_64;
                if (v6 != NULL) {
                    v7 = VCALL(v6, 0)(v6, 11);
                    v4 = (uint8_t)v7 | v4;
                }
            }
        } else {
            v4 = 0;
        }
        v8 = a1->f0x178_16;
        v2 = (struct s_141857430_0 *)a1->f0x170_64;
        if (a2->f0x30_8 != 2) {
            if (v4 == 0) {
                v9 = sub_141857420(v2, v8, a2, 0xffffffff00000000, 1, a4, 0);
                if (v9 != 0) {
                    return v9 != 0;
                }
                if ((uint32_t)a3 == 0) {
                    return (uint64_t)0 != 0;
                }
                v10 = (struct s_141857270_32 *)sub_144e258f0(a2);
                if (v10 == NULL) {
                    return (uint64_t)0 != 0;
                }
                v11 = (struct s_141857270_33 *)v10->f0x170_64;
                if (v11 == NULL) {
                    return (uint64_t)0 != 0;
                }
                v12 = v11->f0x4ac_32;
                v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
                if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
                    return (uint64_t)0 != 0;
                }
                v14 = *(ptr_u *)v13;
                if (v14 != NULL) {
                    a2 = (struct s_141857270_1 *)v14->f0x48_64;
                    if (((a2 == NULL) | ((v14->f0x154_8 & 1) == 0)) == 0 && a2->f0x30_8 == 2) {
                        v1 = a1->f0x178_16;
                        v2 = (struct s_141857430_0 *)a1->f0x170_64;
                        local_40 = a4;
                        local_38 = 0;
                        local_48 = 1;
                        v9 = sub_141857420(v2, v1, a2, a3, local_48, local_40, local_38);
                        return v9 != 0;
                    }
                }
                return (uint64_t)0 != 0;
            }
        }
        local_40 = a4;
        local_38 = 0;
        local_48 = 1;
        v1 = v8;
    }
    v9 = sub_141857420(v2, v1, a2, a3, local_48, local_40, local_38);
    return v9 != 0;
}

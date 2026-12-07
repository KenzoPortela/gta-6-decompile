#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142001f20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"

uint64_t sub_142001f20(struct s_142001f20_0 *a1)
{
    void *v1, *v3, *v11, *v12;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            a1->f0x318_64 = 0xbf800000;
                            return 0xbf800000;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 == NULL) {
        a1->f0x318_64 = 0xbf800000;
        return 0xbf800000;
    }
    v12 = v11 + 168;
    sub_144f7bd40(v12, 0x314b33edc124c2e0, 0, 2);
    sub_144f7bd40(v12, 0x314b33ed2155c458, 0, 2);
    a1->f0x318_64 = 0xbf800000;
    return 0xbf800000;
}

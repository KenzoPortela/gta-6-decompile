#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b06d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

int32_t sub_140b06d10(uint64_t a1, struct s_140b06d10_1 *a2, struct s_140b06d20_1 *a3)
{
    return sub_140b06d20(a2->f0x9c_32, a3);
}

int32_t sub_140b06d20(uint32_t a1, struct s_140b06d20_1 *a2)
{
    uint64_t v1, v3, v13;
    uint16_t v2;
    void *v4, *v12;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_c;

    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        v2 = *(uint16_u *)(a2->f0x40_64 + 228);
        __unknown("unlifted vcvtph2ps",   v2);
        return (uint64_t)v2;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v1 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(v4 + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            v2 = *(uint16_u *)(a2->f0x40_64 + 228);
                            __unknown("unlifted vcvtph2ps",   v2);
                            return (uint64_t)v2;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
    if (v12 != NULL) {
        local_c = 0;
        v13 = sub_144efd710(v12 + 168, 0x2deefadd98961109, &local_c);
        return v13;
    }
    v2 = *(uint16_u *)(a2->f0x40_64 + 228);
    __unknown("unlifted vcvtph2ps",   v2);
    return (uint64_t)v2;
}

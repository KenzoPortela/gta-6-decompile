#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141207af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141207c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464a4f80::vf71(struct s_1401af510_1 *a2, void *a3)
{
    void *v1;
    struct s_141207bc0_0 *v2;
    uint32_t v3;
    uint8_t local_38[16];
    uint8_t local_28[16];

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (void *)this->f0x980_64;
    if (v1 != NULL) {
        v2 = (struct s_141207bc0_0 *)VCALL(v1, 1)(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_141207bc0(v2, 1, 0) != 0) {
                v3 = a2->f0x78_32;
                a2->f0x78_32 = 0;
                sub_14059ed00(((struct s_140026270_2 *)(local_28)), v3);
                sub_14059ed00(((struct s_140026270_2 *)(local_38)), 0xbf81da9d);
                a2->f0xb8_64 = ((uint64_t)(sub_140fea6e0(((void *)("~1~~2~")), 2, local_38, local_28)));
            }
        }
    }
    return sub_141207b90(((struct s_141207b90_0 *)(a2)));
}

uint64_t sub_141207b90(struct s_141207b90_0 *a1)
{
    uint64_t v1;

    a1->f0x1b7_8 = a1->f0x1b7_8 | 2;
    v1 = (a1->f0x1b8_64 & 0xfffffffffffebdff) | 0x4200;
    a1->f0x1b8_64 = v1;
    return v1;
}

int32_t sub_141207bc0(struct s_141207bc0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_141207bc0_32 *v1;
    struct s_141207c50_1 *v2;
    struct s_141207bc0_34 *v3;
    uint8_t v4, v5;
    uint32_t v6;
    bool v7;
    struct s_140ae3e90_0 *v8;

    v1 = (struct s_141207bc0_32 *)sub_144fbbe70(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141207c50_1 *)sub_140c82270(*(uint64_u *)(v1->f0x40_64 + 24));
    v3 = (struct s_141207bc0_34 *)sub_141207c50(a1->f0x9c_32, v2);
    if (v3 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        if (a3 == 0) {
            return 0;
        }
        v4 = v3->f0xcc_32;
        v5 = 0;
    } else {
        v6 = v3->f0xcc_32;
        v7 = ((uint8_t)v6 & 0x26) != 0;
        if (a3 == 0) {
            if (!v7) {
                return 0;
            }
            v8 = (struct s_140ae3e90_0 *)v3->f0x10_64;
            if (v8 == NULL) {
                return 0;
            }
            return sub_140ae3e90(v8, 1);
        }
        v4 = v6;
        v5 = v7;
    }
    if ((v4 & 0x20) != 0 || v5 != 0) {
        v8 = (struct s_140ae3e90_0 *)v3->f0x10_64;
        if (v8 != NULL) {
            return sub_140ae3e90(v8, 1);
        }
    }
    return 0;
}

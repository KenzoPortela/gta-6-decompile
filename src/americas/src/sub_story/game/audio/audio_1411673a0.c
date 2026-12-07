#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411673a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"

uint64_t sub_1411673a0(struct s_1411673a0_0 *a1, struct s_1411673a0_1 *a2)
{
    struct s_1411673a0_32 *v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v6, v7;
    struct s_1411673a0_33 *v5;
    void *v8;
    struct s_1452dd7f0_0 *v9;
    uint8_t local_138[258];

    v1 = (struct s_1411673a0_32 *)sub_1451c4110(a1, 0);
    v2 = sub_1451c4110(a1, 1);
    v3 = a1->f0x24_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v2 == 0 || (a2->f0x20_32 & 0x40) == 0), 1)) {
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, v1);
        sub_144ed0120(local_138, 1, v2);
        sub_144ed0120(local_138, 2, v4);
        v8 = (void *)((void * (*)(FD_ANYARGS))sub_144e23bb0)(v1->f0x9c_32, 2);
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_1452dd7f0_0 *)sub_145130f70(v8, 0);
        }
        sub_1452dd7c0(local_138, v9);
        v10 = sub_141167520(a2->f0x30_64, local_138);
    } else {
        v10 = 0;
    }
    return v10;
}

uint64_t sub_141167520(struct class_146600350 *a1, struct s_144e6e530_1 *a2)
{
    uint64_t rax;

    if (a1 != NULL) {
        return sub_14519fae0(a1, a2);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

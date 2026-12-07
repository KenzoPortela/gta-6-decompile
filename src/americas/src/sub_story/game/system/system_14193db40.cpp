#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193db40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7bb0.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"
#include "americas/src/sub_story/game/system/system_142fcbe80.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void class_1463b0070::vf15()
{
    void *v1;

    v1 = (void *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
    if (v1 != NULL) {
        VCALL(v1, 59)(v1);
    }
    sub_14193dc00(this); return;
}

void class_1463b57f0::vf59()
{
    uint32_t v1, v3, v4, v5;
    struct s_14193db80_32 *v2;
    void *v6, *v7;
    uint128_t v8;

    v1 = this->f0x2988_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                ((void (*)(FD_ANYARGS))sub_142faf860)(this->f0x80_64,   &v8);
                sub_141ff7bb0(((struct s_14151d2b0_0 *)(v7)), v8); return;
            }
        }
    }
    return;
}

void sub_14193dc00(struct class_1463b0070 *a1)
{
    struct s_14193dc00_32 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3;
    struct s_140846be0_1 *v4;
    struct s_14193dc00_33 *v5;

    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_141792840(a1->f0xd0_32) == 0) {
        return;
    }
    v1 = (struct s_14193dc00_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v3 = sub_144ef6280(v2);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 122) & 0x40) == 0 && (*(uint8_t *)(v3 + 262) & 0x40) == 0) {
                return;
            }
        }
    }
    v4 = (struct s_140846be0_1 *)sub_1416a4a50(a1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14193dc00_33 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x2e4_32;
    if (v6 != 0) {
        sub_142fcbe80(v1, v4, v6);
    }
    v7 = v5->f0x2e8_32;
    if (v7 != 0) {
        sub_142fcbe80(v4, v1, v7); return;
    }
    return;
}

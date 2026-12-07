#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/system/system_1400ea570.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_1400ea470(struct s_1400ea470_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    void *v1;
    uint8_t v2;
    uint32_t v3, v5, v7;
    struct s_1400ea470_32 *v4;
    struct s_1400ea470_33 *v6;
    uint64_t v8;

    if ((uint8_t)sub_1400ea540(a1, a2) != 0 || *(int8_t *)&g_14a1e8940 < 0) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1400ea570(v1) != 0) {
        return 0;
    }
    v2 = a1->f0xcc64_8;
    v3 = *(uint32_u *)(v1 + 156);
    if ((v2 & 1) == 0) {
        if ((uint8_t)sub_144e3fa30(v3) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f68b50(v3) != 0) {
        return 0;
    }
    v4 = (struct s_1400ea470_32 *)sub_145226dc0(v3);
    if (v4 != NULL) {
        v5 = v4->f0x664_32;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    v8 = sub_144e238f0(v3);
    if ((uint8_t)v8 != 0) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
    return (rbx & 0xffffffffffffff00) | ((v2 & 2) >> 1);
}

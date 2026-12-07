#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426f2ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/scene/scene_141bcc9c0.h"
#include "americas/src/sub_story/game/peds/peds_1426f2c50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int32_t class_1463b8840::vf8()
{
    uint32_t v1, v3, v4, v7, v10;
    struct s_1426f2ce0_32 *v2;
    void *v5;
    uint64_t v6, v9;
    struct s_140bf3f80_0 *v8;
    struct s_1426f2ce0_33 *v11;
    uint128_t local_38;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v6 = v3 * v2->f0x8_32;
    v7 = this->f0xd0_32;
    if (v7 != 0) {
        v8 = (struct s_140bf3f80_0 *)sub_144fc0590(*(uint32_u *)(((char *)(v5)) + v6 + 156));
        if (v8 != NULL) {
            local_38 = 0;
            v9 = sub_140bf3f80(v8, v7, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_38)));
            if ((uint8_t)v9 == 0) {
                return (v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v10 = this->f0xd4_32;
    if (v10 == 0) {
        return sub_144f97ff0(((struct class_146209ce0 *)(this)));
    }
    v11 = (struct s_1426f2ce0_33 *)sub_144f68b80(*(uint32_u *)(((char *)(v5)) + v6 + 156));
    if (v11 != NULL) {
        if ((uint32_t)sub_141b07c00(v11->f0x55a4_32, ((void *)(v11->f0x55a8_64))) != v10) {
            if ((uint8_t)sub_141bcc9c0(v11->f0x55b4_32, ((void *)(v11->f0x55b8_64)), v10) != 0) {
                return 0;
            }
        }
    }
    return sub_144f97ff0(((struct class_146209ce0 *)(this)));
}

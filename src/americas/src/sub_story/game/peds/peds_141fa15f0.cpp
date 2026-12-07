#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa15f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141785540.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int32_t class_146221f30::vf8()
{
    uint32_t v1, v3, v4, v6;
    struct s_141fa15f0_32 *v2;
    void *v5;
    struct s_140bf3f80_0 *v7;
    uint64_t v8;
    uint128_t local_28;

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
    v6 = this->f0xd0_32;
    if (v6 != 0) {
        v7 = (struct s_140bf3f80_0 *)sub_144fc0590(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v7 != NULL) {
            local_28 = 0;
            v8 = sub_140bf3f80(v7, v6, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_28)));
            if ((uint8_t)v8 == 0) {
                return (v8 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return sub_144f97ff0(((struct class_146209ce0 *)(this)));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452deef0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/audio/audio_14461b310.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

uint64_t class_1465f9120::vf8(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v10, v15;
    struct s_1452deef0_32 *v2;
    uint16_t v3, v11;
    void *v4, *v5, *v12, *v13, *v14;
    struct s_14461b310_0 *v6;
    uint8_t v8;
    uint32_t v9;

    if (this->f0xe0_16 == 0xffff) {
        v1 = this->vt->vf20(this, a2, 0);
        if (v1 != 0) {
            v2 = (struct s_1452deef0_32 *)sub_145046be0(((struct s_1404a5170_0 *)(this)));
            if (v2 == NULL) {
                return v1 + 4;
            }
            if ((v2->f0xfb_8 & 1) == 0) {
                return v1 + 4;
            }
            v3 = v2->f0xd6_16;
            if (v3 == 0xffff) {
                return v1 + 4;
            }
            v4 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0);
            if (v4 == NULL) {
                return v1 + 4;
            }
            v5 = ((char *)(v4)) + v3 * *(uint32_u *)&g_14ab73a8c;
            if ((*(uint8_t *)(((char *)(v5)) + 1594) & 0x20) == 0) {
                v6 = ((struct s_142f3fa20_35 *)(*(ptr_u *)(((char *)(v5)) + 800)));
                if (v6 != NULL) {
                    if ((uint8_t)sub_144ebef60(((struct s_140004850_16 *)(v6)), a2) != 0) {
                        v7 = ((uint64_t)(sub_14461b310(v6, a2)));
                        return v7 != 0 ? v7 : v1 + 4;
                    }
                }
            }
            return v1 + 4;
        }
        v8 = this->f0xe0_16 != 0xffff;
    } else {
        v8 = 1;
    }
    if (v8 != 0 && (int8_t)this->f0xf8_8 <= -1 && (this->f0xfe_8 & 3) == 2) {
        return 0;
    }
    v9 = (uint32_t)sub_144f23020(a2);
    if (v9 != 0) {
        return v9;
    }
    if ((this->f0xf9_8 & 4) != 0) {
        return 0;
    }
    v10 = 0;
    do {
        v11 = *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 180);
        if (v11 == 0xffff) goto continue_b8;
        v12 = *(ptr_u *)&g_14ab73aa0;
        if (v12 == NULL) goto continue_b8;
        v13 = *(ptr_u *)(((char *)(v12)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v13 == NULL) goto continue_b8;
        v14 = ((char *)(v13)) + v11 * *(uint32_u *)&g_14ab73a88;
        v15 = VCALL(v14, 8)(v14, a2, a3);
        if (v15 != 0) {
            return v15;
        }
    continue_b8:
        v10 = v10 + 1;
    } while (v10 != 16);
    return 0;
}

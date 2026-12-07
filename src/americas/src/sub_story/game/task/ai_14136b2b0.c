#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14136b2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/streaming/streaming_140969b50.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_14136b2b0(struct s_14136b2b0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v9;
    uint32_t v2, v4, v5, v8, v10;
    struct s_14136b2b0_33 *v3;
    void *v6;
    struct s_14136b2b0_34 *v7;

    if (a1->f0xf8_16 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(uint32_u *)(*(uint64_u *)(a1->f0xf0_64 + (v1 << 3)) + 16);
            if (v2 == 0x1ffff) goto continue_b10;
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) goto continue_b10;
            if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) goto continue_b10;
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) goto continue_b10;
            v7 = (struct s_14136b2b0_34 *)sub_1402eb370(v6 + v4 * v3->f0x8_32, 0);
            if (v7 == NULL) goto continue_b10;
            v8 = v7->f0xb1b0_32;
            v9 = sub_140969b50(v8, v7->f0xb1b8_32);
            v10 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v9 != 0) {
                return v10;
            }
            if (a1->f0x18c_32 == 4) {
                if ((uint8_t)sub_14136b3a0(v8, v7->f0xb1b4_32) == 0) {
                    return v10;
                }
            }
        continue_b10:
            v1 = v1 + 1;
            if (v1 >= a1->f0xf8_16) {
                return 0;
            }
            rdi = 0;
        }
    }
    return 0;
}

int32_t sub_14136b3a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1, (uint32_t)v1) <= 0x240c83ff) {
        if ((uint32_t)sub_144dc06d0(a2, (uint32_t)v1) <= 0x240c83ff) {
            return sub_144e3f230(a2, a1);
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1af20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t sub_140b1af20(struct s_140b1af20_0 *a1)
{
    return sub_140b1af30(a1->f0x9c_32);
}

int32_t sub_140b1af30(uint32_t a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v4, v6;
    struct s_140b1af30_33 *v3;
    struct s_140b1af30_34 *v5;

    v1 = *(uint8_t *)(sub_144e59150(a1) + 43);
    v2 = (rbx & 0xffffffffffffff00) | 3;
    if ((((v1 & 2) >> 1) & (v1 ^ 1)) != 0) {
        return v2;
    }
    v3 = (struct s_140b1af30_33 *)sub_145226dc0(a1);
    if (v3 == NULL) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v4 = v3->f0x664_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
            return v2;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

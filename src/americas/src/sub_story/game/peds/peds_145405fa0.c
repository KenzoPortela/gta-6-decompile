#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_140897a00.h"

uint64_t sub_145405fa0(void *a1, uint32_t a2)
{
    struct s_145405fa0_32 *v1;
    uint32_t v2, v6, v9, v10;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_145405fa0_33 *v8;

    v1 = (struct s_145405fa0_32 *)sub_140897ee0(a2);
    v2 = v1->f0x4_32;
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v3 + (uint64_t)v2 * 12;
    if (v2 == 0) {
        return (v4 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v3 != v4);
    }
    v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    do {
        v6 = *(uint32_u *)v3;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_145406035;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_145406035;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 == (uint64_t)a1) {
            return (v4 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v3 != v4);
        }
    continue_145406035:
        v3 = v3 + 12;
        v5 = v5 - 12;
    } while (v5 != 0);
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 != v4);
}

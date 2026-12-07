#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf230.h"
#include "americas/src/sub_story/game/streaming/streaming_1407d32d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d203a0.h"

uint64_t class_1463ae7f0::vf1()
{
    uint32_t v1;

    v1 = this->f0x8_32;
    return sub_141bcf240(v1, this->f0xc_32);
}

uint64_t sub_141bcf240(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v9;
    uint8_t v7, v8;

    if (*(uint32_u *)&g_147eff2ac == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)&g_147eff2b0 + v2;
            v5 = sub_142ef0b90(*(uint32_u *)(v4 + 8), *(uint32_u *)(v4 + 12), a1, a2);
            if ((uint8_t)v5 == 0) goto continue_141bcf27d;
            v6 = (void *)(v4 + 16);
            v7 = *(uint8_t *)v6;
            if (v7 == 255) {
                return (v5 & 0xffffffffffffff00) | v7;
            }
            v8 = v7 + 1;
            *(uint8_t *)v6 = v8;
            return (v5 & 0xffffffffffffff00) | v8;
        continue_141bcf27d:
            v1 = *(uint32_u *)&g_147eff2ac;
            v3 = v3 + 1;
            v2 = v2 + 24;
        } while (v3 < v1);
    }
    if ((uint32_t)v1 == *(uint32_u *)&g_147eff2a8) {
        ((void (*)(FD_ANYARGS))sub_145d203a0)(((uint32_t)v1 > 1 ? (uint32_t)v1 >> 1 : 1) + (uint32_t)v1, __noarg);
        v1 = *(uint32_u *)&g_147eff2ac;
    }
    v9 = *(ptr_u *)&g_147eff2b0;
    *(uint32_u *)&g_147eff2ac = v1 + 1;
    if (v9 == NULL) {
        return v1;
    }
    return ((uint64_t)(sub_142ef0cf0(((struct s_1402ab5e0_0 *)(((char *)(v9)) + (uint64_t)(uint32_t)v1 * 24)), a1, a2)));
}

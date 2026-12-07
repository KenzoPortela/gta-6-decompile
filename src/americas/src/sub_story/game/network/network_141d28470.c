#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d28470.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/audio/audio_1458f2450.h"

void *sub_141d28470(uint32_t a1)
{
    uint32_t v1, v12;
    struct s_141d28470_32 *v2, *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_141d28470_33 *v6;
    uint16_t v7;
    void *v8, *v9, *v13;
    struct s_141d28470_34 *v10;
    struct s_141d28470_35 *v11;
    int32_t v14;

    v1 = *(uint32_u *)&g_147efe944;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147efe948;
    v3 = v2;
    v4 = 0;
    for (;;) {
        if (v3->f0x18_32 == a1) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return NULL;
        }
        v3 = (void *)v3 + 40;
    }
    v5 = v3->f0x20_8;
    if (v5 != 1) {
        v3->f0x20_8 = v5 - 1;
        return (void *)v3;
    }
    v6 = (struct s_141d28470_33 *)v3->f0x10_64;
    v7 = v6->f0x10_16;
    if (v7 != 0) {
        v8 = (void *)v6->f0x8_64;
        v9 = v8 + ((uint64_t)v7 << 3);
        do {
            v10 = *(ptr_u *)v8;
            if (v10 == NULL) goto continue_b19;
            VCALL(v10, 4)(v10);
            if (v10->f0x18_16 == 0) goto continue_b19;
            v11 = (void *)v10 + 8;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11->f0x8_64 + ((uint64_t)v12 << 4) + 8);
                if (v13 != NULL) {
                    VCALL(v13, 3)(v13);
                }
                v14 = v12 + 1;
                if (v14 < v11->f0x10_16) {
                    v12 = v14;
                } else {
                    v12 = 0;
                    v11 = NULL;
                }
            } while (v12 != 0 || v11 != NULL);
        continue_b19:
            v8 = v8 + 8;
        } while (v8 != v9);
        v2 = *(ptr_u *)&g_147efe948;
    }
    sub_1458f2450((void *)v2 + v4 * 40);
    *(uint64_u *)&g_147eff120 = *(uint64_u *)&g_147efe948;
    return NULL;
}

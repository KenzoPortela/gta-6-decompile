#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8390.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0c50.h"

uint32_t sub_1432e8390(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    if (a1 == 0) {
        v1 = a2;
        v2 = (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 2);
        return v2 < a1 ? v2 : 0xffffffff;
    }
    v3 = (uint64_t)a1 << 2;
    v4 = a2 + v3;
    v1 = a2;
    do {
        if (*(uint32_u *)v1 == a3) {
            v2 = (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 2);
            return v2 < a1 ? v2 : 0xffffffff;
        }
        v1 = v1 + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    v1 = v4;
    v2 = (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 2);
    return v2 < a1 ? v2 : 0xffffffff;
}

int32_t sub_1432e83d0(uint32_t a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_1432e83d0_32 *v5;
    struct s_1432e83d0_33 *v6;

    v1 = *(uint32_u *)&g_148564644;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_148564648;
        v4 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3) - 8);
            if (v5 != NULL) {
                v6 = (struct s_1432e83d0_33 *)v5->f0x10_64;
                if ((uint32_t)sub_1432e8390(v6->f0x14_32, v6->f0x18_64, a1) != -1) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
            if (v4 != v1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

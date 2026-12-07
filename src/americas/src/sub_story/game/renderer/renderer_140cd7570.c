#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d220.h"

int8_t sub_140cd7570(struct class_1465ad3a0 *a1, struct s_1405511d0_0 *a2, struct s_1405511d0_1 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;
    uint32_t local_2c;

    sub_140551130(a1, &local_2c);
    if ((uint8_t)sub_140cd75f0(local_2c) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1405511d0(a2, a3) != 0) {
        v1 = sub_14570d220(a2, a3, a4, a5);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    a1->f0x4c4_8 = 1;
    return 0;
}

int8_t sub_140cd75f0(uint32_t a1)
{
    uint16_t v1, v4, v6;
    struct s_140cd75f0_32 *v2;
    uint64_t v3, v5, v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1499fd228;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499fd220;
        v3 = v1;
        do {
            if (v2->f0x0_32 == a1) {
                return v2->f0xc0_8;
            }
            v2 = (void *)v2 + 208;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = *(uint16_u *)&g_1499fd238;
    if (v4 != 0) {
        v2 = *(ptr_u *)&g_1499fd230;
        v5 = v4;
        do {
            if (v2->f0x0_32 == a1) {
                return v2->f0xc0_8;
            }
            v2 = (void *)v2 + 208;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = *(uint16_u *)&g_1499fd248;
    if (v6 != 0) {
        v2 = *(ptr_u *)&g_1499fd240;
        v7 = v6;
        do {
            if (v2->f0x0_32 == a1) {
                return v2->f0xc0_8;
            }
            v2 = (void *)v2 + 208;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    return 0;
}

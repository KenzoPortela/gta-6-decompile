#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e6490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/audio/audio_141cbd450.h"
#include "americas/src/sub_story/game/peds/peds_14305dd40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14581da90.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

void sub_1459e6490(struct class_1463339b0 *a1, struct s_1459e6490_1 *a2)
{
    struct class_146333980 *v1;
    struct s_1459e6490_32 *v2;
    struct s_141316ce0_2 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8, v10;
    uint16_t v6;
    struct s_1459e6490_33 *v9;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1459e6490_32 *)sub_1459e6640(a1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x2_8 & 1) != 0) {
        return;
    }
    local_38 = 0;
    sub_1459e6620(((struct s_14034fa30_0 *)(v1)), &local_38, local_40);
    v3 = (struct s_141316ce0_2 *)local_38;
    if (v3 == NULL) {
        v4 = a1->f0x324_8;
        v3 = (struct s_141316ce0_2 *)sub_141316530(a2, ((struct s_1400016d0_33 *)(((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(0))), v4 >> 7);
        if (v3 == NULL) {
            return;
        }
    }
    v5 = (a1->f0x320_32 << 1) & 2;
    if (a2 == NULL) {
        v6 = v5;
    } else {
        v7 = a2->f0x9c_32;
        if (sub_144e58980(v7) != 0) {
            v6 = (uint8_t)sub_14305dd40(v3, 1) != 0 ? v5 + 8 : v5;
            v8 = a2->f0x9c_32;
        } else {
            v8 = v7;
            v6 = v5;
        }
        v9 = (struct s_1459e6490_33 *)sub_144d9f7c0(v8);
        if (v9 != NULL) {
            v6 = (uint8_t)sub_144f14c70(v9->f0x14_32, 1) != 0 ? (uint32_t)((uint64_t)v6 + 512) : (uint32_t)v6;
        }
    }
    v10 = v1->f0x78_32;
    sub_14581df70(v2, v3, a2, ((char *)((void *)v1)) + 176, (uint16_t)(((v10 >> 6) & 0x4000) | (((v10 >> 3) & 0x2000) | (((v10 >> 2) & 0x100) | (v6 | (v10 & 0xf0))))));
    sub_14590c7d0(v2, ((void *)(v1->f0x4b8_64)));
    return;
}

void sub_1459e6620(struct s_1459e6620_0 *a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = a1->f0x4b0_64;
    *(uint64_u *)a3 = a1->f0x4b8_64;
    return;
}

void *sub_1459e6640(struct class_1463339b0 *a1)
{
    struct s_141cbd450_0 *v1;

    v1 = (struct s_141cbd450_0 *)a1->f0x348_64;
    if (v1 == NULL) {
        v1 = (struct s_141cbd450_0 *)sub_144f97130(944);
        if (v1 != NULL) {
            sub_141cbd450(v1);
        }
        a1->f0x348_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

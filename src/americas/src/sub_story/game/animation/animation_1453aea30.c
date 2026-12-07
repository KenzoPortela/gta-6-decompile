#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

int8_t sub_1453aea30(struct s_1453aea30_0 *a1, uint16_t a2)
{
    struct s_1453aea30_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 >> 8) & 1 || a1 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_1453aea30_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1453aea80();
        if ((uint8_t)v2 == 0) {
            a1 = NULL;
        } else {
            a1 = (struct s_1453aea30_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v1->f0x164_8 == 3));
        }
    }
    return (v1 != NULL) & (uint8_t)(uint64_t)a1;
}

int8_t sub_1453aea80(void)
{
    return *(uint8_t *)&g_14abbd3e8;
}

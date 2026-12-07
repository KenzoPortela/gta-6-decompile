#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/text/text_1418949d0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void class_1465b9460::vf9()
{
    sub_1457d1d70(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1457d1d70(struct class_1465b9460 *a1)
{
    sub_1457d1da0(((struct class_146646a30 *)(a1->f0x48_64)), ((struct s_14003dfb0_32 *)(a1->f0x58_64)));
    a1->f0x30_32 = 2;
    return;
}

void sub_1457d1da0(struct class_146646a30 *a1, struct s_1457d1da0_1 *a2)
{
    uint8_t v1, v4;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x10_32;
    if ((v1 & 1) != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 & 0xf7;
    }
    if ((v1 & 2) != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 & 0xfb;
    }
    if ((v1 & 4) != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 & 0xbf;
    }
    v2 = a1->f0x14_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
        v4 = a1->f0x14_32;
    } else {
        v4 = v2;
    }
    if ((v4 & 2) != 0) {
        v5 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfd;
        v4 = a1->f0x14_32;
    }
    if ((v4 & 4) != 0) {
        v6 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfb;
        v4 = a1->f0x14_32;
    }
    if ((v4 & 8) != 0) {
        v7 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xf7;
    }
    if ((a1->f0x18_8 & 1) != 0) {
        v8 = ((uint64_t)(((char *)(sub_144e761d0())) + 1004));
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
    }
    return;
}

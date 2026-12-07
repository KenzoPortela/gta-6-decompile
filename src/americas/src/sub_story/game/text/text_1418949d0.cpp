#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418949d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"

uint64_t class_1465b9460::vf8()
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(this->f0x45_8 != 0), 0)) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            sub_141894a90(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_141894a90(struct class_1465b9460 *a1)
{
    struct class_146646a30 *v1;

    if (__builtin_expect(!!(a1->f0x30_32 == 0), 1)) {
        v1 = (struct class_146646a30 *)a1->f0x48_64;
        if (v1->f0x1c_8 != 1 || *(uint32_u *)&g_14a95835c == a1->f0x60_32) {
            sub_141894ac0(v1, ((struct s_14003dfb0_32 *)(a1->f0x58_64))); return;
        }
    }
    return;
}

void sub_141894ac0(struct class_146646a30 *a1, struct s_141894ac0_1 *a2)
{
    uint8_t v1, v4;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8, v9;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x10_32;
    if ((v1 & 1) != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 | 8;
    }
    if ((v1 & 2) != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 | 4;
    }
    if ((v1 & 4) != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 | 0x40;
    }
    v2 = a1->f0x14_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
        v4 = a1->f0x14_32;
    } else {
        v4 = v2;
    }
    if ((v4 & 2) != 0) {
        v5 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
        v4 = a1->f0x14_32;
    }
    if ((v4 & 4) != 0) {
        v6 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
        v4 = a1->f0x14_32;
    }
    if ((v4 & 8) != 0) {
        v7 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
        v4 = a1->f0x14_32;
    }
    if ((v4 & 0x10) != 0) {
        v8 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x10;
    }
    if ((a1->f0x18_8 & 1) != 0) {
        v9 = ((uint64_t)(((char *)(sub_144e761d0())) + 1004));
        *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
    }
    return;
}

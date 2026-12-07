#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488b270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_1456ac200.h"

void class_146687cd0::vf53(struct s_14023f840_40 *a2, uint32_t a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v8, v9;
    struct s_14488b270_33 *v3;
    struct s_14487bec0_1 *v6;
    struct s_14488b270_34 *v7;

    if (a3 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 136) == 3) {
        v1 = sub_145228e90(a2->f0x497_8);
        v2 = this->f0x1d0_32;
        if (((v2 == 0) | ((uint32_t)v1 <= v2)) == 0) {
            this->vt->vf63(this);
            this->f0x1d0_32 = 0;
            this->f0x22a_8 = 0;
        }
    }
    if (this->f0x1d4_32 != 3) {
        return;
    }
    v3 = (struct s_14488b270_33 *)this->f0x220_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x110_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_14487bec0_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_1456ac200(v6) != 0) {
        sub_14487bec0(((struct s_140003730_35 *)(*(uint64_u *)(this->f0x8_64 + 128))), v6, ((struct s_140066da0_32 *)(((char *)((void *)this)) + 480))); return;
    }
    return;
}

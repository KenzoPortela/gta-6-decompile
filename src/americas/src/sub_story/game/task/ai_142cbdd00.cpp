#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbdd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/system/system_14146f0e0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/task/ai_142cbdca0.h"
#include "americas/src/sub_story/game/peds/peds_143016b30.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"

void class_1463690f0::vf19(struct s_142cbdd00_1 *a2)
{
    struct s_142cbdd00_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142cbdd00_33 *v3;
    void *v6, *v9;
    uint64_t v7;
    struct s_1414a6cf0_3 *v8;
    struct s_142cbdd00_34 *v10;
    struct s_143c8d920_0 *v11;

    v1 = (struct s_142cbdd00_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = (struct s_1414a6cf0_3 *)sub_144f200a0(v1->f0x68_32);
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v6)) + v7;
    v10 = (struct s_142cbdd00_34 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v10 == NULL || v10->f0x30_8 != 2) {
        v10 = (struct s_142cbdd00_34 *)sub_142cbde00(((struct s_1400016d0_33 *)(v9)), v8, __noarg, __noarg);
        if (v10 == NULL) {
            return;
        }
    }
    v11 = (struct s_143c8d920_0 *)sub_144f3aef0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v11 != NULL) {
        sub_143c8d920(v11, v8);
    }
    sub_143016b30(((struct s_1400016d0_33 *)(v10)), v8, ((struct s_1400016d0_33 *)(v9))); return;
}

void *sub_142cbde00(struct s_142cbde00_0 *a1, struct s_142cbde00_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_1451ae730_16 *v1;

    v1 = (struct s_1451ae730_16 *)sub_1451ae730(a1, a2, ((void *)(a3)), a4);
    if (v1 == NULL) {
        v1 = (struct s_1451ae730_16 *)sub_140a88af0(a1->f0x9c_32, 0);
        if (v1 == NULL) {
            return sub_140a88ac0(a2->f0x9c_32, 0);
        }
    }
    return (void *)v1;
}

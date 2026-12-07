#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142022a80.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

uint64_t class_146402840::vf4(struct s_142022a80_1 *a2)
{
    struct s_142022a80_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v9, *v12, *v13, *v14;
    uint32_t v4, v11;
    uint64_t v6, v7, v8;
    struct s_142022a80_34 *v10;

    v1 = (struct s_142022a80_32 *)sub_1403f9450(a2->f0x374_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = this->f0x20_32;
    v5 = ((char *)((void *)this)) + 48;
    v6 = (uint32_t)v2 << 5;
    v7 = 0;
    v8 = this->f0x24_32;
    do {
        v9 = ((char *)(v3)) + v7;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) == 0) {
            v1 = (struct s_142022a80_32 *)(uint64_t)(uint32_t)v8;
        } else {
            if (*(uint8_t *)(((char *)(v9)) + 20) == 1) {
                v10 = (struct s_142022a80_34 *)sub_144ef6110(*(uint32_u *)(a2->f0x0_64 + 156));
                if (v10 == NULL) {
                    v1 = (struct s_142022a80_32 *)(uint64_t)(uint32_t)v8;
                    goto continue_b7;
                }
                if (v10->f0x115_8 != 1) {
                    v1 = (struct s_142022a80_32 *)(uint64_t)(uint32_t)v8;
                    goto continue_b7;
                }
            }
            if ((uint32_t)v8 == v4) {
                v1 = (struct s_142022a80_32 *)(uint64_t)v4;
            } else {
                v11 = v8 + 1;
                this->f0x24_32 = v11;
                v12 = ((char *)(v5)) + (uint64_t)(uint32_t)v8 * 80;
                v13 = ((char *)(v12)) + 16;
                *(uint128_t *)v13 = 0;
                *(uint64_u *)(((char *)(v12)) + 32) = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v12)) + 40) = 0;
                *(ptr_u *)v12 = (void *)&g_14640aa50;
                *(uint128_t *)(((char *)(v12)) + 48) = 0;
                v14 = ((char *)(v12)) + 64;
                *(uint8_t *)v14 = 0;
                *(uint128_t *)v13 = *(uint128_t *)v9;
                *(uint8_t *)v14 = *(uint8_t *)(((char *)(v9)) + 21);
                v1 = (struct s_142022a80_32 *)(uint64_t)v11;
            }
        }
    continue_b7:
        v7 = v7 + 32;
        v8 = (uint32_t)(uint64_t)v1;
    } while (v6 != v7);
    return (uint64_t)v1;
}

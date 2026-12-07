#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bcee0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/task/ai_143694560.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t class_1464a0e70::vf55(void *a2)
{
    struct s_1436bcee0_33 *v1;
    struct s_1436bcee0_34 *v2;
    struct s_1436bcee0_35 *v3;

    v1 = (struct s_1436bcee0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1436bcee0_34 *)v1->f0x1098_64;
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) != 0) {
            v3 = (struct s_1436bcee0_35 *)this->f0x1f0_64;
            if (v3 != NULL) {
                if ((v3->f0xc0_8 & 1) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

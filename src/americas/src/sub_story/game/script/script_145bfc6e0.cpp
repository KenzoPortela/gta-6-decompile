#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bfc6e0.h"
#include "americas/src/sub_story/game/script/script_14371f6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145bfc7c0.h"

int32_t class_1464f4fd0::vf4(struct s_145bfc6e0_1 *a2)
{
    void *v1;
    struct s_145bfc6e0_32 *v2, *v4, *v5;
    uint64_t v3;
    uint8_t v6, v7;

    v1 = (void *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 != NULL) {
        if (this->f0x1b_8 == 1) {
            v2 = (struct s_145bfc6e0_32 *)a2->f0x50_64;
            if (v2 == NULL || v2->f0x10_32 != 143) {
                v3 = (uint64_t)v1;
            } else {
                v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (v2->f0x132_8 != 0) {
                    return v3;
                }
            }
        } else {
            v3 = (uint64_t)v1;
        }
        if (this->f0x1a_8 == 1) {
            v4 = (struct s_145bfc6e0_32 *)a2->f0x50_64;
            if (v4 != NULL && v4->f0x10_32 == 152) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if (v4->f0x130_8 != 0) {
                    return v3;
                }
            }
        }
        if (this->f0x1c_8 == 1) {
            v5 = (struct s_145bfc6e0_32 *)a2->f0x50_64;
            if (v5 != NULL && v5->f0x10_32 == 596) {
                if (v5->f0x130_8 != 0) {
                    return (v3 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v6 = this->f0x19_8;
        v7 = this->f0x18_8;
        return sub_145bfc7c0(v1, sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32), v7, v6);
    }
    return 0;
}

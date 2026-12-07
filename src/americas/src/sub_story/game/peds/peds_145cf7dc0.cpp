#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_146342a00::vf140()
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    struct s_145cf7dc0_32 *v4;

    v1 = this->f0x284_8;
    v2 = (uint32_t)((rax & 0xffffffffffffff00) | v1);
    v3 = (v2 & 0xffffffffffffff00) | (v1 ^ 1);
    if (v1 != 1) {
        return v3;
    }
    v4 = (struct s_145cf7dc0_32 *)sub_1450aae30(((struct s_1402a1a50_0 *)(this)));
    if (v4 != NULL) {
        if (*(uint32_u *)(v4->f0x28_64 + 4) != 1) {
            return v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf151)(this, __noarg, __noarg)   == 0) {
            return v3;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

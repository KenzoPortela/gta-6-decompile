#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142105300.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"

int32_t class_146642000::vf4()
{
    uint64_t rsi;
    struct s_142105300_32 *v1;
    struct s_142105300_33 *v2;
    uint32_t v3;
    struct s_142105300_34 *v4;
    struct s_142105300_35 *v5;

    v1 = (struct s_142105300_32 *)sub_144e74840();
    if (v1->f0x25e_8 != 0 || v1->f0x258_32 == 3) {
        v2 = (struct s_142105300_33 *)sub_144e74850();
        if (v2->f0x25e_8 != 0 || v2->f0x258_32 == 3) {
            return 0;
        }
        rsi = 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(this->f0x10_8 != 1), 1)) {
        return v3;
    }
    v4 = (struct s_142105300_34 *)sub_144e74840();
    if (v4->f0x25e_8 != 0 || v4->f0x258_32 != 1) {
        v5 = (struct s_142105300_35 *)sub_144e74850();
        v3 = (rsi & 0xffffffffffffff00) | (~v5->f0x25e_8 & (v5->f0x258_32 == 1));
    }
    return v3;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14156ae50.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"

void sub_14156ae50(struct s_14156ae50_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14156ae50_32 *v5;
    struct class_146396e20 *v6;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = (struct s_14156ae50_32 *)sub_1407c11b0(a1, ((struct s_14006aa70_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), 0);
        if ((v5->f0x9a_8 & 4) == 0) goto continue_14156ae95;
        v6 = (struct class_146396e20 *)v5->f0x40_64;
        if (v6 != NULL) {
            ((struct class_146396e20 *)(v6))->vf9();
        }
    continue_14156ae95:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void class_146396e20::vf9()
{
    this->f0x20_8 = this->f0x20_8 | 1;
    return;
}

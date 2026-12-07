#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t class_146480500::vf11()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143632aa0_32 *v5;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL && v5->f0x10_64 != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    return 1;
}

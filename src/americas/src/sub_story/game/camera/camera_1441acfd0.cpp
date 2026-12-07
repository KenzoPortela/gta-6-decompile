#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441acfd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

int8_t class_1465b2740::vf13(uint32_t a2)
{
    struct s_1441acfd0_32 *v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1441acfd0_32 *)this->f0x4a0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x28_64;
    v3 = v1->f0x24_32;
    v4 = (uint64_t)v3 << 2;
    v5 = ((char *)(v2)) + v4;
    if (v3 == 0) {
        return v2 != v5;
    }
    do {
        if (*(uint32_u *)v2 == a2) {
            return v2 != v5;
        }
        v2 = ((char *)(v2)) + 4;
        v4 = v4 - 4;
    } while (v4 != 0);
    return v5 != v5;
}

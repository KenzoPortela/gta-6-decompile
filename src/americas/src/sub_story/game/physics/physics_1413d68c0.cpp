#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413d68c0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"

void class_14655ce30::vf13(uint64_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_1413d68c0_32 *v5;
    struct s_1416ccf30_0 *v6;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_1413d68c0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v5 == NULL || v5->f0x30_8 != 6) goto continue_b4;
        v6 = (struct s_1416ccf30_0 *)v5->f0x188_64;
        if (v6 != NULL) {
            sub_1416ccf30(v6, a2);
            v4 = this->f0x10_32;
            a2 = (uint32_t)a2;
        }
    continue_b4:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

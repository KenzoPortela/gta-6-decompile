#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e9da0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

int8_t sub_1453e9da0(uint32_t a1, void *a2)
{
    void *v1, *v4, *v7;
    struct s_1453e9da0_32 *v2;
    uint32_t v3;
    uint64_t v5, v6, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        if (v2 == NULL) goto continue_b8;
        v3 = v2->f0x1c_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x20_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = VCALL(v7, 5)(v7, 0x40059293);
            if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
                return 1;
            }
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        a2 = a2 + 8;
    } while (a2 != v1);
    return 0;
}

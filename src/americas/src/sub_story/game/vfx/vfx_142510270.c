#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142510270.h"
#include "americas/src/sub_story/game/script/script_140748680.h"

int32_t sub_142510270(struct s_142510270_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v7;
    uint32_t v5, v10;
    void *v6, *v9;
    uint8_t v8;

    v1 = a1->f0xac_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = a1->f0x90_64 + (v2 << 4);
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 == 0) goto continue_b10;
        v6 = *(ptr_u *)(v4 + 8);
        v7 = 0;
        for (;;) {
            v8 = *(uint8_t *)(v6 + v7);
            if (v8 == a2) break;
            v7 = v7 + 1;
            if (v5 == v7) goto continue_b10;
        }
        v9 = *(ptr_u *)((void *)a1 + (v2 << 3) + 64);
        if (v9 == NULL) goto continue_b10;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 27))(v9, v6, v7, v8)   == a3) {
            v10 = v2;
            break;
        }
        v3 = a1->f0xac_32;
    continue_b10:
        v2 = v2 + 1;
        if (v2 >= v3) {
            v10 = 0xffffffff;
            break;
        }
    }
    return v10;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410244e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"

int32_t sub_1410244e0(struct s_1410244e0_0 *a1, struct s_1410244e0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v10;
    void *v3, *v11;
    uint32_t v4, v5, v7, v8, v9;
    struct s_1410244e0_32 *v6;

    v1 = a1->f0x1c98_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (void *)a1 + 5336;
        v4 = 0;
        for (;;) {
            if (v2 >= a1->f0x1c98_32) goto continue_b9;
            v5 = *(uint32_u *)v3;
            if (v5 == 0x1ffff) goto continue_b9;
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v6->f0x30_32;
            if (v9 != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
            v10 = v6->f0x0_64;
            if (v10 == 0) goto continue_b9;
            v11 = (void *)a2->f0x38_64;
            if (v11 == NULL) {
                std__Xbad_function_call(v11, v10, v6, v9);
                __trap("bp");
            }
            v4 = v4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 2))(v11, v10 + v7 * v6->f0x8_32, v6, v9);
        continue_b9:
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return v4;
            }
            v3 = v3 + 40;
        }
    }
    return 0;
}

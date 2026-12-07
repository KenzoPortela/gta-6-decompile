#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

int32_t class_146211d70::vf86()
{
    uint32_t v1, v3, v4, v6;
    struct s_141f9fd60_32 *v2;
    void *v5;
    struct s_141f9fd60_33 *v7;

    if (this->f0xb0_8 != 1) {
        return sub_145245880(((struct class_14620b310 *)(this)));
    }
    v1 = this->f0xb4_32;
    if (v1 == 0x1ffff) {
        return 334;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 334;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 334;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v6 = 334;
    } else {
        v7 = (struct s_141f9fd60_33 *)sub_1450f21c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (__builtin_expect(!!(v7 == NULL || *(uint8_t *)(v7->f0x28_64 + 342) != 1), 1)) {
            return sub_145245880(((struct class_14620b310 *)(this)));
        }
        v6 = 21;
    }
    return v6;
}

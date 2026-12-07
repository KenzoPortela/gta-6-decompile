#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9e760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a1d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int8_t class_1462196e0::vf2(struct s_14102a5b0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v10;
    struct s_141f9e760_32 *v4;
    void *v6, *v9, *v11;
    uint64_t v12, v14;
    struct s_141f9e760_33 *v13;

    v1 = a2->f0x10_32;
    if (v1 != this->f0x10_32) {
        return 0;
    }
    v2 = a2->f0xb8_32;
    v3 = this->f0xb8_32;
    if (v2 == v3) {
        if (a2->f0xbc_32 == this->f0xbc_32) {
            return 1;
        }
    }
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
    if ((~v8 & v7) != 0) {
        return 0;
    }
    if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    if (v2 == 0x1ffff) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v10 & v7) == 0) {
        if ((v10 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v11 = ((char *)(v9)) + v5 * v4->f0x8_32;
            v12 = sub_144ef6160(((struct s_1400016d0_33 *)(v11)));
            v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v14 = sub_144ef6160(((struct s_1400016d0_33 *)((a2->f0xb8_32 & 0x1ffff) * v13->f0x8_32 + v13->f0x0_64)));
            return (a2->f0xbc_32 == this->f0xbc_32) & (uint8_t)v12 & (uint8_t)v14;
        }
    }
    return 0;
}

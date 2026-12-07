#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135a580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"

void *sub_14135a580(struct s_14135a580_0 *a1)
{
    int32_t v1;
    struct s_14135a580_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7, v10, v12, v13;
    void *v8, *v9;
    struct s_14135a580_33 *v11;

    v1 = a1->f0x1c98_32;
    if (v1 == 0) {
        return NULL;
    }
    if (v1 >= 1 && a1->f0x65_8 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = ((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 5);
        v4 = 0;
        do {
            v5 = *(uint32_u *)((void *)a1 + v4 + 5336);
            if (v5 == 0x1ffff) goto continue_b9;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v2->f0x30_32) != 0) goto continue_b9;
            if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
            v8 = (void *)v2->f0x0_64;
            if (v8 != NULL) {
                v9 = v8 + v6 * v2->f0x8_32;
                if (sub_144fcdf80(v9) != 0) {
                    return v9;
                }
            }
        continue_b9:
            v4 = v4 + 40;
        } while (v3 != v4);
    }
    v10 = a1->f0x14d8_32;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)&g_14abb6918;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
            return (void *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    return NULL;
}

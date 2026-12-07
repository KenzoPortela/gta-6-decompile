#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f99160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t class_1462aff30::vf115(uint64_t a2, void *a3, void *a4)
{
    struct s_141f99160_32 *rax;
    uint32_t v1, v2, v3, v6;
    void *v4;
    uint16_t v5;
    uint8_t v7;

    v1 = this->f0xb8_32;
    if (v1 != 0x1ffff) {
        rax = ((struct s_141f99160_32 *)(*(ptr_u *)&g_14abb6918));
        v2 = v1 & 0x1ffff;
        v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & rax->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v4 = (void *)rax->f0x0_64;
                if (v4 != NULL) {
                    rax = (struct s_141f99160_32 *)sub_144dd7540(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
                    if (rax != NULL) {
                        v5 = rax->f0x10_32;
                        if (((uint8_t)v5 & 0x20) == 0 || rax->f0x898_64 == 0) {
                            if (!((v5 >> 11) & 1)) goto L_b5;
                            if (rax->f0x8e8_64 == 0) goto L_b5;
                        }
                        *(uint32_u *)a3 = 0;
                        v6 = 0;
                        v7 = 0;
                        *(uint32_u *)a4 = v6;
                        return v7;
                    }
                }
            }
        }
    }
L_b5:
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b19f8;
    v6 = *(uint32_u *)&g_1477b19fc;
    v7 = 1;
    *(uint32_u *)a4 = v6;
    return v7;
}

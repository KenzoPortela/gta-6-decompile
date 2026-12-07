#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534b480.h"
#include "americas/src/sub_story/game/scene/scene_14534b590.h"

uint64_t sub_14534b480(struct s_14534b480_0 *a1)
{
    struct s_14534b480_32 *v1;
    uint64_t v2, v3;
    struct s_14534b480_33 *v4;

    if (a1->f0xb50_64 != 0) {
        v1 = (struct s_14534b480_32 *)a1->f0xb50_64;
        while (v1 != NULL) {
            a1->f0xb50_64 = v1->f0x20_64;
            v1->f0x20_64 = 0;
            v1->f0x31_8 = 0;
            if ((v1->f0x80_8 & 4) != 0) {
                VCALL(v1, 16)(v1, a1);
            }
            v2 = sub_14534b590(sub_14534b590(sub_14534b590(sub_14534b590(1, 2), 512), 0x8000), 0x40000);
            v1->f0x88_64 = v1->f0x88_64 & ~v2;
            v1 = (struct s_14534b480_32 *)a1->f0xb50_64;
        }
    }
    v3 = a1->f0xb58_64;
    if (v3 == 0) {
        return v3;
    }
    v4 = (struct s_14534b480_33 *)a1->f0xb58_64;
    for (; v4 != NULL; v4 = a1->f0xb58_64) {
        v3 = v4->f0x20_64;
        a1->f0xb58_64 = v3;
        v4->f0x20_64 = 0;
        v4->f0x41_8 = 0;
        if ((v4->f0x6c_8 & 8) != 0) {
            v3 = VCALL(v4, 49)(v4);
            v4->f0x6d_8 = v4->f0x6d_8 & 0xfd;
        }
    }
    return v3;
}

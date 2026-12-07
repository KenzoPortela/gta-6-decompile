#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f08130.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/renderer/renderer_142f08050.h"

int8_t class_1463acc20::vf4()
{
    struct s_142f08130_32 *v1;
    uint32_t v2, v3, v4, v11, v13, v17;
    struct s_142f08130_33 *v5;
    void *v6, *v7, *v8, *v9, *v10, *v12, *v14, *v16;
    uint64_t v15, v18;

    v1 = (struct s_142f08130_32 *)sub_142f04fe0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x1c_32;
    v4 = this->f0x2c_32;
    if (((v4 == 0) | (v3 == 0)) != 0) {
        return 0;
    }
    v5 = (struct s_142f08130_33 *)v1->f0x98_64;
    v6 = (void *)this->f0x20_64;
    v7 = (void *)this->f0x30_64;
    v8 = ((char *)((void *)v5)) + (uint64_t)v2 * 40;
    v9 = ((char *)(v6)) + ((uint64_t)v3 << 2);
    v10 = ((char *)(v7)) + ((uint64_t)v4 << 2);
    do {
        v11 = v5->f0x24_32;
        v12 = v6;
        do {
            if (v11 != *(uint32_u *)v12) goto continue_142f081dd;
            v13 = v5->f0x4_32;
            if (v13 == 0) goto continue_142f081dd;
            v14 = (void *)v5->f0x8_64;
            v15 = (uint64_t)v13 << 2;
            v16 = v7;
            do {
                v17 = *(uint32_u *)v16;
                v18 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v14)) + v18) == v17) {
                        return 1;
                    }
                    v18 = v18 + 4;
                } while (v15 != v18);
                v16 = ((char *)(v16)) + 4;
            } while (v16 != v10);
        continue_142f081dd:
            v12 = ((char *)(v12)) + 4;
        } while (v12 != v9);
        v5 = ((struct s_142f08130_33 *)(((char *)((void *)v5)) + 40));
    } while (v5 != v8);
    return 0;
}

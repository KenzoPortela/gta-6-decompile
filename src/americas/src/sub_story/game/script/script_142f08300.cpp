#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f08300.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f08130.h"
#include "americas/src/sub_story/game/renderer/renderer_142f08200.h"

int8_t class_1463acbc0::vf4()
{
    struct s_142f08300_32 *v1;
    uint32_t v2, v3, v8, v10, v14;
    struct s_142f08300_33 *v4;
    void *v5, *v6, *v7, *v9, *v11;
    uint64_t v12, v13;

    v1 = (struct s_142f08300_32 *)sub_142f04fe0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_142f08300_33 *)v1->f0x98_64;
    v5 = (void *)this->f0x20_64;
    v6 = ((char *)((void *)v4)) + (uint64_t)v2 * 40;
    v7 = ((char *)(v5)) + ((uint64_t)v3 << 2);
    do {
        v8 = v4->f0x24_32;
        v9 = v5;
        do {
            if (v8 != *(uint32_u *)v9) goto continue_142f0837c;
            v10 = v4->f0x4_32;
            if (v10 == 0) goto continue_142f0837c;
            v11 = (void *)v4->f0x8_64;
            v12 = (uint64_t)v10 << 2;
            v13 = 0;
            do {
                v14 = *(uint32_u *)(((char *)(v11)) + v13);
                if (v14 == 0xe80a86f4 || v14 == 0x589cbab2) {
                    return 1;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        continue_142f0837c:
            v9 = ((char *)(v9)) + 4;
        } while (v9 != v7);
        v4 = ((struct s_142f08130_33 *)(((char *)((void *)v4)) + 40));
    } while (v4 != v6);
    return 0;
}

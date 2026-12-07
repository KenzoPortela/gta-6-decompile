#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba3490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/audio/audio_1454883a0.h"

int32_t sub_140ba3490(struct s_140ba3490_0 *a1)
{
    void *rdi;
    uint32_t v1, v5, v7, v8, v11, v14, v16, v17;
    void *v2, *v9, *v10, *v12, *v13, *v18;
    uint64_t v3, v4;
    struct s_140ba3490_32 *v6;
    struct s_140ba3490_33 *v15;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 0) {
        return 0;
    }
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v2 + v4);
            if (v5 == 0x1ffff) goto continue_b11;
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b11;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b11;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b11;
            v10 = v9 + v7 * v6->f0x8_32;
            if ((uint8_t)sub_1454883a0(v10) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1405196a0(v10, 1, 0) == 0) {
                return 0;
            }
        continue_b11:
            v4 = v4 + 4;
        } while (v3 != v4);
        rdi = NULL;
    }
    VCALL(a1, 11)(a1);
    v11 = a1->f0x44_32;
    if (v11 == 0) {
        a1->f0x44_32 = 0;
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    }
    v12 = (void *)a1->f0x48_64;
    v13 = v12 + ((uint64_t)v11 << 2);
    do {
        rdi = v13 - 4;
        v14 = *(uint32_u *)rdi;
        if (v14 == 0x1ffff) goto continue_b19;
        v15 = *(ptr_u *)&g_14abb6918;
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) goto continue_b19;
        if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b19;
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            sub_140cdde50(v18 + v16 * v15->f0x8_32);
            sub_1401899d0(a1, v13);
            v12 = (void *)a1->f0x48_64;
        }
    continue_b19:
        v13 = rdi;
    } while (v13 != v12);
    a1->f0x44_32 = 0;
    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
}

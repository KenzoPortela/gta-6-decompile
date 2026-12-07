#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14018a340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_1450420c0.h"
#include "americas/src/sub_story/game/task/ai_145042740.h"

void class_14652baf0::vf10(struct s_140071fe0_1 *a2)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3, *v4, *v9, *v10;
    struct s_14018a340_32 *v6;
    struct s_140189850_1 *v11;
    uint128_t v12, v13;
    uint128_t local_68;

    ((struct class_14652b870 *)((struct class_14652b870 *)this))->vf10(a2);
    v1 = a2->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    do {
        v4 = ((char *)(v3)) - 4;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b9;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        v11 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 == NULL) goto continue_b9;
        sub_1450420c0(&local_68, ((struct s_1400016d0_33 *)(v10)));
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v13 = local_68;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xc1800000c1800000, 0xc1800000c1800000)), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v12, u128(0x4180000041800000, 0x4180000041800000)))) & 7) != 0) {
            sub_140189850(((struct s_140189850_0 *)(this->f0x8_64)), v11);
            sub_1401899d0(a2, v3);
        }
        v2 = (void *)a2->f0x48_64;
    continue_b9:
        v3 = v4;
    } while (v3 != v2);
    return;
}

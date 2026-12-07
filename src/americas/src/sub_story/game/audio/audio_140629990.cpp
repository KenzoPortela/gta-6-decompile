#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140629990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401a7820.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e890.h"

__regs_t class_146369b70::vf2()
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_140629990_32 *v1;
    struct s_1401a7820_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_140629990_33 *v5;
    void *v8;

    v1 = (struct s_140629990_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_1401a7820_0 *)((void * (*)(FD_ANYARGS))sub_14048cfc0)(v1,   &xmm0);
    ((void * (*)(FD_ANYARGS))sub_1411b96e0)(v1->f0x9c_32, 37, 1,   &rax);
    if (v2 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v3 = this->f0xe8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        sub_140c988c0(((struct s_14011c7b0_0 *)(v2)));
        return __tailcall(sub_1401a7820(v2, 18));
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        sub_140c988c0(((struct s_14011c7b0_0 *)(v2)));
        return __tailcall(sub_1401a7820(v2, 18));
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
        v7 = v5->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                sub_14297e890(((struct s_14297e890_0 *)(v2)), 0xa024eeca, ((struct s_14003d350_38 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)));
            }
        }
    }
    sub_140c988c0(((struct s_14011c7b0_0 *)(v2)));
    return __tailcall(sub_1401a7820(v2, 18));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde00.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d710.h"
#include "americas/src/sub_story/game/physics/physics_14517d7a0.h"

void sub_14517d5c0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14927f8ec;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927f8f0;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_14517d600(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_14517d600(struct s_14517d600_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3, *v4, *v9;
    struct s_14517d600_32 *v6;
    struct s_140189850_1 *v10;
    struct s_14517d600_33 *v11;
    uint8_t local_38[8];

    v1 = a1->f0x164_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x168_64;
    v3 = v2 + ((uint64_t)v1 << 2);
    v4 = v3;
    do {
        v3 = v3 - 4;
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b8;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b8;
        v10 = (struct s_140189850_1 *)sub_144e591d0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
        if (v10 == NULL) goto continue_b8;
        sub_14517d710(v10, local_38);
        v11 = (struct s_14517d600_33 *)sub_14517d7a0(a1->f0x110_32, a1->f0x118_64, *(uint32_u *)local_38, (uint16_t)*(uint32_u *)&local_38[4]);
        if (v11 != NULL && v11->f0x30_8 == 1) {
            sub_140189850(v11, v10);
            sub_140cdde00(a1, v4);
            v2 = (void *)a1->f0x168_64;
        }
    continue_b8:
        v4 = v4 - 4;
    } while (v3 != v2);
    return;
}

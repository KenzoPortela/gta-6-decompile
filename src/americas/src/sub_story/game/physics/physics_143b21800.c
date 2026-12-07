#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b21800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"
#include "americas/src/sub_story/game/physics/physics_140c0dc70.h"

int8_t sub_143b21800(void)
{
    int32_t v1;
    void *v2, *v8;
    uint64_t v3, v5;
    uint32_t v4, v7, v9;
    struct s_143b21800_32 *v6;

    v1 = *(uint32_u *)&g_14a4a0434;
    if (v1 < 1) {
        return 1;
    }
    v2 = *(ptr_u *)&g_14a4a0438;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + (v3 << 2));
        if ((v4 & 0x3e0000) != 0x40000) goto continue_b7;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = *(ptr_u *)&g_14abbe7d0;
        if (v6 == NULL) goto continue_b7;
        v7 = v6->f0x30_32;
        v8 = (void *)v6->f0x0_64;
        v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v8 == NULL) | ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v7) ^ v7)) != 0)) == 0) {
            sub_140c0dc70(*(uint32_u *)(v8 + (uint32_t)v5 * v6->f0x8_32 + 156));
            v2 = *(ptr_u *)&g_14a4a0438;
        }
    continue_b7:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return 1;
}

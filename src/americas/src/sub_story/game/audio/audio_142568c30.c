#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142568c30.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_142568c30(struct s_142568c30_0 *a1, void *a2)
{
    struct s_142568c30_32 *v1;
    uint32_t v2, v4, v6, v15;
    uint64_t v3;
    void *v5, *v7, *v12;
    uint8_t v8, v10;
    struct s_142568c30_33 *v9;
    bool v11;
    uint128_t v13, v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_1499aaf70;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = (uint32_t)v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b14;
        v7 = v5 + v6 * v1->f0x8_32;
        v8 = *(uint64_u *)(v7 + 32);
        if ((v8 & 0x20) != 0) goto continue_b14;
        v9 = (struct s_142568c30_33 *)sub_1407b2900(*(uint32_u *)(v7 + 44));
        if (v9 != NULL) {
            if (v9->f0x30_8 == 2) {
                v9 = (struct s_142568c30_33 *)sub_144eb3750(v9->f0x9c_32);
            }
        }
        v10 = a2 == NULL;
        v11 = v9 == a2;
        if ((v8 & 1) == 0 || (v10 | v11) == 0) goto continue_b14;
        local_58 = *(uint128_t *)((*(uint64_u *)(v7 + 8) & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_58, &local_a8);
        v12 = (void *)a1->f0x18_64;
        if (v12 == NULL) goto continue_b14;
        v13 = *(uint128_t *)((void *)a1 + 144);
        v14 = local_a8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v13;
        local_88 = v14;
        local_98 = v14;
        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b14;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12, &local_a8, &local_88, &local_98)   != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v4 = v1->f0xc_32;
    continue_b14:
        v15 = (uint32_t)v3 + 1;
        v3 = v15;
    } while (v15 < v4);
    return 0;
}

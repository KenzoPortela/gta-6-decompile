#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143721bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/task/ai_142048940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_1464f4610::vf4(struct s_140096f50_37 *a2)
{
    struct s_143721bb0_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v7;
    struct s_143721bb0_33 *v4;
    struct s_143721bb0_34 *v6;
    uint128_t v8, v9;
    uint64_t v10;
    struct s_140fb21f0_0 *v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_143721bb0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x98_64;
        if (v3 != NULL) {
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                v5 = (void *)sub_140504440(((void *)(v4->f0x0_64)), v4->f0x8_32, v2);
                if (v5 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 44))(v5, __noarg, v2)   != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 50))(v5)   == 0) {
                            return 0;
                        }
                        v6 = (struct s_143721bb0_34 *)VCALL(v5, 19)(v5);
                        if (v6 != NULL) {
                            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_48, &local_a8);
                            v7 = (void *)v6->f0x18_64;
                            if (v7 == NULL) {
                                return 0;
                            }
                            v8 = *(uint128_t *)(((char *)((void *)v6)) + 144);
                            v9 = local_a8;
                            local_68 = *(uint128_t *)(((char *)((void *)v6)) + 160);
                            local_58 = v8;
                            local_78 = v9;
                            local_88 = v9;
                            if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) {
                                return 0;
                            }
                            v10 = VCALL(v7, 8)(v7, &local_a8, &local_78, &local_88);
                            return v10;
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_140fb21f0_0 *)sub_144efb210(v1->f0x9c_32);
    if (v11 != NULL) {
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, local_38);
        v10 = sub_140fb21f0(v11, local_38);
        return v10;
    }
    return 0;
}

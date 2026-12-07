#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143169730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

uint64_t sub_143169730(struct s_143169730_0 *a1)
{
    uint32_t v1;
    struct s_143169730_33 *v2;
    uint64_t v3, v7;
    struct s_1431455d0_0 *v4;
    struct s_143169730_32 *v5;
    uint8_t v6;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[104];

    sub_140644b10(local_80, 2);
    sub_140644ef0();
    sub_1454bfed0(&local_84, *(uint32_u *)(a1->f0x10_64 + 4));
    v1 = local_84;
    if (v1 != 0) {
        v2 = (struct s_143169730_33 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = sub_144f61f30(local_84) + 836;
                if (*(uint8_t *)v3 != 4) {
                    if (*(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
                        v4 = (struct s_1431455d0_0 *)sub_144f61f30(local_84);
                        v5 = (struct s_143169730_32 *)a1->f0x10_64;
                        v6 = a1->f0x8_8;
                        v7 = a1->f0x0_64;
                        *(uint128_u *)&local_78[80] = 0;
                        *(uint64_u *)&local_78[96] = 0;
                        sub_1431455d0(v4, v5->f0x0_32, local_78, v7, v6);
                    }
                }
            }
        }
    }
    sub_140645130();
    return sub_140644920(local_80);
}

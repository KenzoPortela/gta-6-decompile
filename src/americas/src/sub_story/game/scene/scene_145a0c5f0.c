#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0c5f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/scene/scene_145a0c6c0.h"

uint64_t sub_145a0c5f0(void *a1)
{
    return sub_145a0c600(a1);
}

uint64_t sub_145a0c600(void *a1)
{
    uint32_t v1;
    struct s_145a0c600_33 *v2;
    uint64_t v3;
    struct s_145a0c6c0_0 *v4;
    struct s_145a0c600_32 *v5;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[104];

    sub_140644b10(local_80, 2);
    sub_140644ef0();
    sub_1454bfed0(&local_84, *(uint32_u *)(*(uint64_u *)a1 + 4));
    v1 = local_84;
    if (v1 != 0) {
        v2 = (struct s_145a0c600_33 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = sub_144f61f30(local_84) + 836;
                if (*(uint8_t *)v3 != 4) {
                    if (*(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
                        v4 = (struct s_145a0c6c0_0 *)sub_144f61f30(local_84);
                        v5 = *(ptr_u *)a1;
                        *(uint128_u *)&local_78[80] = 0;
                        *(uint64_u *)&local_78[96] = 0;
                        sub_145a0c6c0(v4, v5->f0x0_32, local_78);
                    }
                }
            }
        }
    }
    sub_140645130();
    return sub_140644920(local_80);
}

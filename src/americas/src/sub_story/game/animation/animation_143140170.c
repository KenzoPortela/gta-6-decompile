#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143140170.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/scene/scene_145a0c6c0.h"

uint64_t sub_143140170(struct s_143140170_0 *a1)
{
    struct s_145a0c6c0_0 *v1;
    struct s_143140170_32 *v2, *v4;
    uint32_t v3;
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[104];

    sub_140644b10(local_78, 2);
    sub_140644ef0();
    sub_1454bfed0(&local_7c, *(uint32_u *)(a1->f0x0_64 + 4));
    if (*(uint32_u *)a1->f0x0_64 != 0) {
        v1 = (struct s_145a0c6c0_0 *)sub_144f61f30(local_7c);
        v2 = (struct s_143140170_32 *)a1->f0x0_64;
        *(uint128_u *)&local_70[80] = 0;
        *(uint64_u *)&local_70[96] = 0;
        sub_145a0c6c0(v1, v2->f0x0_32, local_70);
        v3 = a1->f0x8_32;
        if (v3 == 5 || v3 == 0) {
            v4 = (struct s_143140170_32 *)a1->f0x0_64;
            if (v4 != NULL) {
                sub_14131d9d0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 8);
            }
        }
    }
    sub_140645130();
    return sub_140644920(local_78);
}

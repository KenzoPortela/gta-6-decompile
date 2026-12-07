#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214ce90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14044bcd0.h"
#include "americas/src/sub_story/game/peds/peds_14044bcf0.h"
#include "americas/src/sub_story/game/peds/peds_14044bd10.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"

uint64_t sub_14214ce90(struct class_146721410 *a1)
{
    uint64_t v1, v2;
    struct s_144f64ca0_0 *v3;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = sub_1453aea30(a1->f0x40_64, (uint16_t)*(uint32_u *)(a1->f0x408_64 + 332));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x410_64);
    v3 = *(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32);
    if ((uint8_t)sub_145028490(a1->f0x330_64) != 0) {
        sub_144f82240(v3, 0x2deefadd1330d64c, 0.0, 2);
        local_38 = 0;
        sub_144ff9810(v3, 0x2deefadd825fd49b, &local_38, 2);
    }
    if ((uint8_t)sub_145028490(a1->f0x328_64) != 0) {
        sub_144f82240(v3, 0x2deefaddb72a0d99, 0.0, 2);
        local_38 = 0;
        sub_144ff9810(v3, 0x2deefadd733d19e3, &local_38, 2);
    }
    if ((uint8_t)sub_145028490(a1->f0x338_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x340_64) == 0) goto L_b6;
    }
    sub_144f82240(v3, 0x2deefadd24945b0a, 0.0, 2);
    if ((uint8_t)sub_145028490(a1->f0x338_64) != 0) {
        local_38 = 0;
        sub_144ff9810(v3, 0x2deefadd008a5370, &local_38, 2);
    }
    local_38 = u128(0x3f80000000000000, 0x0);
    sub_144f64ca0(v3, 0x2deefadd444e113a, &local_38, 2);
L_b6:
    if ((uint8_t)sub_145028490(a1->f0x350_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x358_64) == 0) goto L_b8;
    }
    sub_144f82240(v3, 0x2deefadd31f3a122, 0.0, 2);
    if ((uint8_t)sub_145028490(a1->f0x350_64) != 0) {
        local_38 = 0;
        sub_144ff9810(v3, 0x2deefaddfcd31dca, &local_38, 2);
    }
    local_38 = u128(0x3f80000000000000, 0x0);
    sub_144f64ca0(v3, 0x2deefadda51d7d53, &local_38, 2);
L_b8:
    v1 = sub_14546d4f0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1->f0x36c_32 != 0) {
        sub_14044bcd0(&local_3c, 0);
        sub_144f82240(v3, (uint64_t)local_3c | 0x2deefadd00000000, 0.0, 2);
        sub_14044bcf0(&local_40, 0);
        sub_144f82240(v3, (uint64_t)local_40 | 0x2deefadd00000000, 0.0, 2);
        sub_14044bd10(&local_44, 0);
        v1 = sub_144f82240(v3, (uint64_t)local_44 | 0x2deefadd00000000, 0.0, 2);
    }
    if (a1->f0x37c_32 != 0) {
        sub_14044bcd0(&local_3c, 1);
        sub_144f82240(v3, (uint64_t)local_3c | 0x2deefadd00000000, 0.0, 2);
        sub_14044bcf0(&local_40, 1);
        sub_144f82240(v3, (uint64_t)local_40 | 0x2deefadd00000000, 0.0, 2);
        sub_14044bd10(&local_44, 1);
        v1 = sub_144f82240(v3, (uint64_t)local_44 | 0x2deefadd00000000, 0.0, 2);
    }
    if (a1->f0x38c_32 != 0) {
        sub_14044bcd0(&local_3c, 2);
        sub_144f82240(v3, (uint64_t)local_3c | 0x2deefadd00000000, 0.0, 2);
        sub_14044bcf0(&local_40, 2);
        sub_144f82240(v3, (uint64_t)local_40 | 0x2deefadd00000000, 0.0, 2);
        sub_14044bd10(&local_44, 2);
        return sub_144f82240(v3, (uint64_t)local_44 | 0x2deefadd00000000, 0.0, 2);
    }
    return v1;
}

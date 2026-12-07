#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ce190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/scene/scene_141d99360.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142facf40.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/physics/physics_143048370.h"

void sub_1416ce190(struct s_141233b40_0 *a1, struct s_1416ce190_1 *a2, struct s_1416ce190_2 *a3, struct s_141316fe0_1 *a4, uint8_t a5)
{
    uint32_t v1, v6, v7;
    uint64_t v2;
    uint8_t v3;
    struct s_1416ce190_32 *v4;
    struct s_1416ce190_33 *v5;
    uint8_t local_40[8];
    uint32_t local_34;

    if (a2 == NULL) {
        return;
    }
    sub_1416ce2d0(a2->f0x1c_32, a2->f0x20_32, &local_34, a3, a4);
    v1 = local_34;
    if (v1 != 0) {
        sub_142fb5330(a1, v1, a3);
    } else {
        sub_1416ce300(a2, local_40, a3, a4);
        v2 = *(uint64_u *)local_40;
        if (v2 != 0) {
            v3 = a5;
            sub_141d99360(a1, v2);
            if (((v3 ^ 1) | (a3 == NULL)) == 0 && a3->f0x30_8 == 3) {
                v4 = *(ptr_u *)&g_14ab7f650;
                v5 = (struct s_1416ce190_33 *)sub_1400ff550(v4->f0x370_64, v4->f0x378_16, v2, 0);
                if (v5 != NULL) {
                    v6 = v5->f0xd8_32;
                    if (v6 != 0) {
                        sub_142fb4f30((void *)a1 + 88, v6, a4, a3, 7);
                    }
                }
            }
        }
    }
    sub_141233b40(a1, a2->f0xd0_32);
    sub_1416ce3a0(a2, local_40, a3, a4);
    v7 = *(uint32_u *)local_40;
    if (v7 != 0) {
        sub_142fb5690(a1, a3, a4, v7);
    }
    return;
}

void sub_1416ce2d0(uint32_t a1, uint32_t a2, void *a3, struct s_142facf40_1 *a4, uint64_t a5)
{
    sub_142facf40(a3, a4, a5, a1, a2);
    return;
}

void sub_1416ce300(struct s_1416ce300_0 *a1, void *a2, struct s_142facf40_1 *a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_34;
    uint64_t local_30;

    sub_142f872d0(&local_30, a3, a4, a1->f0x10_64, a1->f0x18_32);
    v1 = local_30;
    if (v1 == 0) {
        sub_1416ce2d0(a1->f0x1c_32, a1->f0x20_32, &local_34, a3, a4);
        v2 = local_34;
        if (v2 != 0) {
            if (sub_1414739b0(v2) != 0) {
                sub_14278edc0(a2, v2);
                if (*(uint64_u *)a2 != 0) {
                    return;
                }
            }
        }
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)a2 = v1;
    }
    return;
}

void sub_1416ce3a0(struct s_1416ce3a0_0 *a1, void *a2, struct s_142facf40_1 *a3, void *a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_34;
    uint64_t local_30;

    v1 = a1->f0x10c_32;
    if (v1 == 0) {
        if ((a1->f0x13a_8 & 0x10) != 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        *(uint32_u *)a2 = 0;
        sub_1416ce300(a1, &local_30, a3, a4);
        v2 = local_30;
        if (v2 != 0) {
            if ((uint8_t)sub_140a35100(*(uint64_u *)&g_14ab7f988, a2, v2, 0, 0) != 0) {
                return;
            }
        }
        sub_1416ce2d0(a1->f0x1c_32, a1->f0x20_32, &local_34, a3, a4);
        v3 = local_34;
        if (v3 != 0) {
            if ((uint8_t)sub_143048370(*(uint64_u *)&g_14ab7f988, a2, v3) != 0) {
                return;
            }
        }
        *(uint32_u *)a2 = 0;
    } else {
        *(uint32_u *)a2 = v1;
    }
    return;
}

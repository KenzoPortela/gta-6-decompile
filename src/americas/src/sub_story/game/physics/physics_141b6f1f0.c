#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b6f1f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/physics/physics_1420b6600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141b6f1f0(struct s_141b6f200_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    if (a1 != NULL) {
        return sub_141b6f200(a1, a2, a3, a4, a5);
    }
    return 0;
}

int32_t sub_141b6f200(struct s_141b6f200_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v6;
    bool v2;
    uint32_t v4, v5;
    uint32_t local_34;

    v1 = (void *)a1 + 416;
    sub_140004b40(v1);
    v2 = a4 == NULL;
    if (!v2) {
        *(uint32_u *)a4 = 0;
    }
    if (a1->f0xed_8 == 6) {
        v3 = (void *)a1 + 320;
        local_34 = 0;
        if ((uint8_t)sub_140c016d0(v3, a2, a3, &local_34) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1899, 0x4a08dffb, 3, a3);
            sub_1457d1ec0(&g_146cb4b68, 1, 1899, 0x3a2c7fd0);
            v4 = 0;
            sub_144d9dab0(v1);
            return v4;
        }
        v5 = local_34;
        if (!v2) {
            *(uint32_u *)a4 = v5;
        }
        a1->f0x104_32 = a1->f0x104_32 + v5;
        if ((uint32_t)sub_1420b6600(v3) == 0) {
            a1->f0xed_8 = 4;
        }
    }
    v6 = (void *)a5;
    v4 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (v6 == NULL) {
        sub_144d9dab0(v1);
        return v4;
    }
    *(uint8_t *)v6 = (a1->f0x100_32 == a1->f0x104_32) & (a1->f0xee_8 >> 4);
    sub_144d9dab0(v1);
    return v4;
}

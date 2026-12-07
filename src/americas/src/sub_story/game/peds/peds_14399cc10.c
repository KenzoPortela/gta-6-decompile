#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399cc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_14399cc10(struct s_1401331f0_1 *a1, struct s_14399cc10_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v6;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_168[28];
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_1401331f0(&local_14c, a1);
    v1 = local_14c;
    if (v1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v2 = a2->f0x30_8;
    if (v2 == 2) {
        v3 = sub_142af5b90(a2);
        if (v3 != 0) {
            a2 = (struct s_14399cc10_1 *)v3;
            return (void *)a2;
        }
        v4 = sub_144eb3780(a2->f0x9c_32);
        if (v4 == 0) {
            a2 = NULL;
            return (void *)a2;
        }
        v5 = (void *)(v4 + 64);
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 0);
        if (a2 != NULL) {
            local_48 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_48, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 1);
        if (a2 != NULL) {
            local_58 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_58, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 2);
        if (a2 != NULL) {
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 3);
        if (a2 != NULL) {
            local_78 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_78, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 4);
        if (a2 != NULL) {
            local_88 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_88, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 5);
        if (a2 != NULL) {
            local_98 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_98, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 6);
        if (a2 != NULL) {
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_a8, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 7);
        if (a2 != NULL) {
            local_b8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_b8, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 8);
        if (a2 != NULL) {
            local_c8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_c8, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 9);
        if (a2 != NULL) {
            local_d8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_d8, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 10);
        if (a2 != NULL) {
            local_e8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_e8, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 11);
        if (a2 != NULL) {
            local_f8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_f8, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 12);
        if (a2 != NULL) {
            local_108 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_108, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 13);
        if (a2 != NULL) {
            local_118 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_118, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 14);
        if (a2 != NULL) {
            local_128 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_128, local_168);
            if ((uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168) != 0) {
                return (void *)a2;
            }
        }
        a2 = (struct s_14399cc10_1 *)sub_144db6390(v5, 15);
        if (a2 == NULL) {
            return (void *)a2;
        }
        local_138 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_138, local_168);
        v6 = (uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_168);
    } else {
        if (v2 != 3) {
            a2 = NULL;
            return (void *)a2;
        }
        local_148 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_148, local_38);
        v6 = (uint8_t)sub_14037dc10(v1, a2->f0x9c_32, 0x1ffff, local_38);
    }
    if (v6 != 0) {
        return (void *)a2;
    }
    a2 = NULL;
    return (void *)a2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc56f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/script/script_140447750.h"
#include "americas/src/sub_story/game/audio/audio_1404f7900.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_14079f5d0.h"
#include "americas/src/sub_story/game/peds/peds_14149aee0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb6a0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/physics/physics_142c8c080.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142dafe30.h"
#include "americas/src/sub_story/game/peds/peds_142db07a0.h"
#include "americas/src/sub_story/game/peds/peds_142db0e30.h"
#include "americas/src/sub_story/game/peds/peds_142dc5b20.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b50.h"
#include "americas/src/sub_story/game/stats/stats_14433bd80.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_142dc56f0(struct s_142dc56f0_0 *a1, struct s_142dc56f0_1 *a2)
{
    void *v1, *v18;
    struct s_142dc56f0_32 *v2;
    struct s_142dc56f0_33 *v3;
    struct s_142dc56f0_34 *v4;
    struct s_142dc56f0_35 *v5;
    struct s_142dc56f0_36 *v6;
    uint32_t v7, v9, v12, v13, v14, v15;
    struct s_142dc56f0_37 *v8;
    uint8_t v10;
    struct s_140651480_0 *v11;
    struct s_142dc56f0_39 *v16;
    uint64_t v17;
    struct s_142dc56f0_38 *v19;
    uint64_t local_60;
    uint8_t local_58[17];

    a1->f0x49_8 = a1->f0x49_8 | 4;
    if (a2->f0x0_32 == 0) {
        sub_14149aee0(a1, 0, 0);
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (sub_144f3e7f0(v1, 0) != 0) {
        sub_141fdb6a0(a1->f0x8_64);
    }
    v2 = (struct s_142dc56f0_32 *)a2->f0x8_64;
    if (v2 == NULL) {
        v3 = NULL;
        sub_1404f79e0(a1, v3, a2->f0x20_32);
        return sub_14079f5d0(a1);
    }
    v3 = (struct s_142dc56f0_33 *)sub_144eaa5a0(v2->f0x9c_32);
    if (v3 == NULL) {
        sub_1404f79e0(a1, v3, a2->f0x20_32);
        return sub_14079f5d0(a1);
    }
    v4 = (struct s_142dc56f0_34 *)v3->f0x28_64;
    if (v4 == NULL) {
        sub_1404f79e0(a1, v3, a2->f0x20_32);
        return sub_14079f5d0(a1);
    }
    v5 = (struct s_142dc56f0_35 *)v4->f0x28_64;
    if (v5 == NULL) {
        sub_1404f79e0(a1, v3, a2->f0x20_32);
        return sub_14079f5d0(a1);
    }
    v6 = (struct s_142dc56f0_36 *)v5->f0x10_64;
    if ((v6->f0x362_8 & 0x20) == 0 && (v6->f0x35b_8 & 0x10) == 0) {
        sub_1404f79e0(a1, v3, a2->f0x20_32);
        return sub_14079f5d0(a1);
    }
    v7 = a2->f0x0_32;
    if (v7 != 1) {
        if (v7 != 0) {
            sub_1404f79e0(a1, v3, a2->f0x20_32);
            return sub_14079f5d0(a1);
        }
        v8 = *(ptr_u *)&g_14abbe2e8;
        local_60 = (uint64_t)v3;
        v9 = v4->f0x20_32;
        v10 = (uint8_t)(v6->f0x358_32 >> 28) & 1;
        v11 = *(ptr_u *)&g_14ab56e30;
        v12 = (uint32_t)(((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v13 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
        *(ptr_u *)local_58 = v1;
        *(uint32_u *)&local_58[8] = v9;
        v14 = v13 | v12;
        *(uint32_u *)&local_58[12] = v14;
        *(uint8_t *)&local_58[16] = v10;
        v15 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_140447750(v15) == 0) {
            v16 = (struct s_142dc56f0_39 *)sub_140651480(v11, v1, 0x20043, 0, 1, 5);
            if (v16 == NULL) {
                v3 = (struct s_142dc56f0_33 *)local_60;
                sub_1404f79e0(a1, v3, a2->f0x20_32);
                return sub_14079f5d0(a1);
            }
            v17 = v16->f0x70_64;
            v18 = (void *)(((uint64_t)v16 + 31) & 0xfffffffffffffff0);
            if (v17 != 0) {
                ((fn_t)v17)(v18);
            }
            if (v18 != NULL) {
                *(uint32_u *)(v18 + 8) = *(uint32_u *)&local_58[8];
                *(uint64_u *)v18 = *(uint64_u *)local_58;
                *(uint32_u *)(v18 + 12) = v14;
                *(uint8_t *)(v18 + 16) = v10;
                *(ptr_u *)(v18 + 24) = v1;
            }
            v16->f0x60_64 = (uint64_t)sub_142dc5ae0;
            v16->f0x68_64 = (uint64_t)sub_142dc5b20;
            v16->f0x70_64 = (uint64_t)sub_140004380;
        } else {
            sub_142dc5980(local_58, sub_14520f7a0(v15));
        }
        v3 = (struct s_142dc56f0_33 *)local_60;
        sub_1404f79e0(a1, v3, a2->f0x20_32);
        return sub_14079f5d0(a1);
    }
    v19 = (struct s_142dc56f0_38 *)sub_14520f7a0(*(uint32_u *)(v1 + 156));
    if ((v6->f0x35b_8 & 0x10) != 0) {
        if (v19 == NULL) {
            sub_14433bd80(v1, 1);
            sub_1404f79e0(a1, v3, a2->f0x20_32);
            return sub_14079f5d0(a1);
        }
        if ((v19->f0x59_8 & 0x10) == 0) {
            sub_14433bd80(v1, 1);
        }
        sub_142da9dc0(v19);
    } else if (v19 == NULL) {
        sub_1404f79e0(a1, v3, a2->f0x20_32);
        return sub_14079f5d0(a1);
    }
    sub_142dabbc0(v19);
    if ((v19->f0x10_32 & 0x200001) != 0) {
        sub_1404f79e0(a1, v3, a2->f0x20_32);
        return sub_14079f5d0(a1);
    }
    sub_142dad8c0(v19, 0);
    sub_142da7ff0(v19);
    sub_142da8f70(v19);
    sub_1404f79e0(a1, v3, a2->f0x20_32);
    return sub_14079f5d0(a1);
}

void sub_142dc5980(struct s_142dc5980_0 *a1, struct s_142dc5980_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    struct s_142dc5980_34 *v2;
    struct s_142dc5980_32 *v3;
    void *v6;
    struct s_142c8c230_2 *v7;

    if (a1->f0x10_8 != 1 || (a2->f0x12_8 & 0x20) == 0) {
        v1 = a1->f0xc_32;
        if (v1 == 0x1ffff) {
            sub_142dafe30(a2, a1->f0x8_32, 0);
            v2 = (struct s_142dc5980_34 *)sub_144313540(a1->f0x0_64, a1->f0x8_32, 0, 1);
        } else {
            v3 = *(ptr_u *)&g_14abbe2e8;
            v4 = v1 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                sub_142dafe30(a2, a1->f0x8_32, 0);
            } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                sub_142dafe30(a2, a1->f0x8_32, 0);
            } else {
                v6 = (void *)v3->f0x0_64;
                if (v6 == NULL) {
                    sub_142dafe30(a2, a1->f0x8_32, 0);
                } else {
                    v7 = (struct s_142c8c230_2 *)sub_144eaa5a0(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                    sub_142dafe30(a2, a1->f0x8_32, v7);
                    if (v7 != NULL) {
                        v2 = (struct s_142dc5980_34 *)sub_144331b50(a1->f0x0_64, v7, 1);
                        goto L_b10;
                    }
                }
            }
            v2 = (struct s_142dc5980_34 *)sub_144313540(a1->f0x0_64, a1->f0x8_32, 0, 1);
        }
    L_b10:
        if (v2 != NULL) {
            sub_142daa730(a2, a1->f0x0_64, v2);
            if ((v2->f0xd2_8 & 0x10) != 0) {
                sub_142da7f90(a2);
            }
            if (v2->f0x74_32 != 0) {
                sub_142da8f10(a2);
            }
        }
        if ((a2->f0x10_8 & 1) == 0) {
            sub_142dad8c0(a2, 1);
            if (a1->f0x10_8 == 1) {
                sub_142db0820(a2, 1);
            }
        }
    }
    if (a1->f0x10_8 == 1) {
        v8 = *(uint32_u *)(a1->f0x0_64 + 156);
        if ((uint8_t)sub_144da28f0(v8) == 0) {
            if ((uint8_t)sub_144e725b0(v8) == 0) {
                return;
            }
        }
        sub_142da9d00(a2);
        sub_142db0e30(a2); return;
    }
    return;
}

void sub_142dc5ae0(struct s_142dc5ae0_0 *a1)
{
    struct s_142dc5980_1 *v1;

    v1 = (struct s_142dc5980_1 *)sub_14520f7a0(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142dc5980(a1, v1); return;
}

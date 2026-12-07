#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410bca70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_1410bca70(struct s_1410bca80_0 *a1)
{
    sub_1410bca80(a1); return;
}

void sub_1410bca80(struct s_1410bca80_0 *a1)
{
    uint64_t v1, v7, v8, v11, v14, v15, v18;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v5, v6, v9, v10, v12, v13, v16, v17, v19;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_60[20];
    uint64_t local_48;

    if (a1->f0xb0_64 == 0) {
        return;
    }
    sub_1410bccd0(a1, &local_48);
    v1 = local_48;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0xffffffff00000000;
    *(uint32_u *)&local_60[16] = 0;
    sub_1453c08a0(local_60, v1);
    v2 = *(ptr_u *)local_60;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0xc0_32;
    sub_1410bccb0(&local_74, v3);
    v4 = local_74;
    v5 = (uint32_t)sub_1451fcdb0(v2);
    if (v5 == 0) {
        local_88 = 0xffffffffffffffff;
        v6 = v3;
    } else {
        v7 = 0;
        v8 = v5 - 1;
        do {
            v9 = (uint32_t)(v7 + v8) >> 1;
            v10 = (uint32_t)sub_1451fcd90(v2, v9);
            if (v10 < v4) {
                v7 = v9 + 1;
            } else {
                if (v10 <= v4) {
                    sub_145213f90(&local_88, v2, *(uint32_u *)&local_60[12], v9);
                    v6 = a1->f0xc0_32;
                    goto L_b11;
                }
                v8 = v9 - 1;
            }
        } while ((int32_t)v7 <= (int32_t)v8);
        local_88 = 0xffffffffffffffff;
        v6 = v3;
    }
L_b11:
    if (v6 != 1) {
        v11 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_88, local_80);
        if (*(uint32_u *)local_80 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_80 = v11 | 0xffffffff00000000;
            sub_145213ee0(local_80, &local_68);
            v12 = local_68;
            sub_145213ee0(&local_88, &local_70);
            if (v12 != local_70) goto L_b14;
        }
        v13 = (uint32_t)sub_1451fcdb0(v2);
        if (v13 == 0) {
            *(uint64_u *)local_80 = 0xffffffffffffffff;
        } else {
            v14 = 0;
            v15 = v13 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = (uint32_t)sub_1451fcd90(v2, v16);
                if (v17 < 0x4f485502) {
                    v14 = v16 + 1;
                } else {
                    if (v17 == 0x4f485502) {
                        sub_145213f90(local_80, v2, *(uint32_u *)&local_60[12], v16);
                        local_88 = *(uint64_u *)local_80;
                        goto L_b14;
                    }
                    v15 = v16 - 1;
                }
            } while ((int32_t)v14 <= (int32_t)v15);
            *(uint64_u *)local_80 = 0xffffffffffffffff;
        }
        local_88 = *(uint64_u *)local_80;
    }
L_b14:
    v18 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_88, local_80);
    if (*(uint32_u *)local_80 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_80 = v18 | 0xffffffff00000000;
        sub_145213ee0(local_80, &local_68);
        v19 = local_68;
        sub_145213ee0(&local_88, &local_70);
        if (v19 != local_70) {
            sub_14132acb0((void *)a1 + 52, local_60, v4);
        }
    }
    return;
}

void sub_1410bccb0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14674bc9c + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1410bccd0(struct s_1410bccd0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1410bccd0_32 *v2, *v6;
    void *v3;
    uint16_t v4;
    uint64_t v5, v7;

    v1 = a1->f0xa0_32;
    if ((v1 & 0x880) != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0xb0_64 + 32)) != 0) {
            v2 = (struct s_1410bccd0_32 *)a1->f0xb0_64;
            v3 = (void *)v2 + 32;
            *(uint64_u *)a2 = *(uint64_u *)v3;
            return;
        }
        v4 = a1->f0xa0_32;
    } else {
        v4 = v1;
    }
    if ((v4 >> 12) & 1) {
        v5 = sub_144e66270(*(uint32_u *)(a1->f0xb0_64 + 40));
        v6 = (struct s_1410bccd0_32 *)a1->f0xb0_64;
        if ((uint32_t)v5 != 0) {
            v3 = (void *)v6 + 40;
            *(uint64_u *)a2 = *(uint64_u *)v3;
            return;
        }
    } else if ((v4 >> 13) & 1) {
        v7 = sub_144e66270(*(uint32_u *)(a1->f0xb0_64 + 24));
        v6 = (struct s_1410bccd0_32 *)a1->f0xb0_64;
        if ((uint32_t)v7 != 0) {
            v3 = (void *)v6 + 24;
            *(uint64_u *)a2 = *(uint64_u *)v3;
            return;
        }
    } else {
        if ((int16_t)v4 >= 0) {
            v3 = (void *)(a1->f0xb0_64 + 16);
            *(uint64_u *)a2 = *(uint64_u *)v3;
            return;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0xb0_64 + 156)) != 0) {
            v3 = (void *)(a1->f0xb0_64 + 156);
            *(uint64_u *)a2 = *(uint64_u *)v3;
            return;
        }
        v6 = (struct s_1410bccd0_32 *)a1->f0xb0_64;
        if ((a1->f0xa0_8 & 0x10) != 0) {
            v3 = (void *)v6 + 16;
            *(uint64_u *)a2 = *(uint64_u *)v3;
            return;
        }
    }
    if ((uint32_t)sub_144e66270(v6->f0x20_32) == 0) {
        v3 = (void *)(a1->f0xb0_64 + 16);
        *(uint64_u *)a2 = *(uint64_u *)v3;
        return;
    }
    v2 = (struct s_1410bccd0_32 *)a1->f0xb0_64;
    v3 = (void *)v2 + 32;
    *(uint64_u *)a2 = *(uint64_u *)v3;
    return;
}

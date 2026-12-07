#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f7900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/network/network_14079f5d0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1404f7900(struct s_1404f79e0_0 *a1, struct s_1404f7900_1 *a2)
{
    struct s_1404f79e0_1 *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_1404f7900_32 *v5;
    void *v8, *v9;
    uint32_t local_1c;

    if (a2 == NULL || (a2->f0x34_8 & 0x20) == 0) {
        v1 = NULL;
        v2 = 0;
        sub_1404f79e0(a1, v1, v2); return;
    }
    v3 = a2->f0x8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v1 = NULL;
        v2 = 0;
        sub_1404f79e0(a1, v1, v2); return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        v1 = NULL;
        v2 = 0;
        sub_1404f79e0(a1, v1, v2); return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        v1 = NULL;
        v2 = 0;
        sub_1404f79e0(a1, v1, v2); return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        v1 = NULL;
        v2 = 0;
        sub_1404f79e0(a1, v1, v2); return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        v1 = NULL;
        v2 = 0;
        sub_1404f79e0(a1, v1, v2); return;
    }
    v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(v9 + 48) != 4) {
        v1 = NULL;
        v2 = 0;
    } else {
        v1 = (struct s_1404f79e0_1 *)sub_144eaa5a0(*(uint32_u *)(v9 + 156));
        ((int32_t (*)(FD_ANYARGS))sub_140c39280)(a2->f0x0_64, &local_1c, 0);
        v2 = local_1c;
    }
    sub_1404f79e0(a1, v1, v2); return;
}

void sub_1404f79e0(struct s_1404f79e0_0 *a1, struct s_1404f79e0_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_1404f79e0_32 *v2;
    struct s_1409c9560_2 *v3, *v4;
    uint32_t v5, v13;
    struct s_1404f79e0_34 *v6, *v7, *v12;
    struct s_1404f79e0_35 *v8;
    struct s_1404f79e0_36 *v9;
    struct s_1404f79e0_37 *v10;
    struct s_1404f79e0_38 *v11;
    uint32_t local_34;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1404f79e0_32 *)sub_1450e1520(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        v3 = NULL;
        v4 = NULL;
    } else {
        if (((a3 != 0) & (a2 != NULL)) != 1) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(sub_140216ca0((void *)v2 + 88, a3, 0) + 32);
            if (v5 == 1) {
                v6 = (struct s_1404f79e0_34 *)a2->f0x28_64;
                if (v6 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = (struct s_1409c9560_2 *)v6->f0x28_64;
                }
            } else if (v5 != 0) {
                v3 = NULL;
            } else {
                v7 = (struct s_1404f79e0_34 *)a2->f0x28_64;
                if (v7 == NULL) {
                    v3 = NULL;
                } else {
                    v4 = (struct s_1409c9560_2 *)v7->f0x28_64;
                    if (v4 != NULL) goto L_b17;
                    v3 = NULL;
                }
            }
        }
        v8 = (struct s_1404f79e0_35 *)v2->f0x90_64;
        if (v8 == NULL) {
            v4 = NULL;
        } else {
            v9 = (struct s_1404f79e0_36 *)v8->f0x20_64;
            if (v9 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_1409c9560_2 *)v9->f0x28_64;
            }
        }
        if (v3 != NULL) goto L_b26;
    L_b17:
        v10 = (struct s_1404f79e0_37 *)v2->f0xb8_64;
        if (v10 == NULL) {
            v3 = NULL;
        } else {
            v11 = (struct s_1404f79e0_38 *)v10->f0x20_64;
            if (v11 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_1409c9560_2 *)v11->f0x28_64;
            }
        }
    }
    if (a2 != NULL && v3 == NULL && v4 == NULL) {
        v12 = (struct s_1404f79e0_34 *)a2->f0x28_64;
        if (v12 == NULL) {
            a1->f0x173c_32 = 0;
            return;
        }
        v4 = (struct s_1409c9560_2 *)v12->f0x28_64;
        v3 = NULL;
    }
L_b26:
    if (v4 == NULL) {
        a1->f0x173c_32 = 0;
        return;
    }
    sub_1409c9560(&local_34, v1, v4, v3);
    v13 = local_34;
    a1->f0x173c_32 = v13;
    if (v13 == 0) {
        return;
    }
    if (sub_144f3a0f0(a1, 0, 0) != 0) {
        return;
    }
    sub_14079f5d0(a1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14131f8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_14131faa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_14131f8f0(struct s_14131fa60_0 *a1, struct s_14131f8f0_1 *a2)
{
    struct s_14131f8f0_32 *v1;
    uint32_t v2, v4, v7, v8, v11, v14, v15;
    struct s_14131f8f0_33 *v3;
    struct s_14131faa0_0 *v5;
    struct s_14131f8f0_35 *v6;
    void *v9, *v16;
    struct s_14131f8f0_34 *v10;
    struct s_14131faa0_0 *v12;
    struct s_14131f8f0_36 *v13;

    if (a1 != NULL) {
        if ((uint8_t)sub_14131fa60(a1, a2) == 0) {
            return 0;
        }
    }
    v1 = (struct s_14131f8f0_32 *)sub_1450e1520(a2->f0x9c_32);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14131f8f0_33 *)v1->f0x90_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_14131faa0_0 *)sub_144eaa5a0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
                }
            }
        }
    } else {
        v5 = NULL;
    }
    v10 = (struct s_14131f8f0_34 *)v1->f0x88_64;
    if (v10 != NULL) {
        v11 = v10->f0x18_32;
        if (v11 == 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = *(ptr_u *)&g_14abbe2e8;
            v14 = v11 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) {
                v12 = NULL;
            } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v12 = NULL;
            } else {
                v16 = (void *)v13->f0x0_64;
                if (v16 == NULL) {
                    v12 = NULL;
                } else {
                    v12 = (struct s_14131faa0_0 *)sub_144eaa5a0(*(uint32_u *)(v16 + v14 * v13->f0x8_32 + 156));
                }
            }
        }
    } else {
        v12 = NULL;
    }
    if (((uint64_t)v5 | (uint64_t)v12) == 0) {
        return 0;
    }
    if (v5 != NULL) {
        if ((uint8_t)sub_14131faa0(v5) == 0) {
            return 0;
        }
    }
    if (v12 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_14131faa0(v12) != 0) {
        return v2;
    }
    return 0;
}

int8_t sub_14131fa60(struct s_14131fa60_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1->f0x216_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = sub_1414087e0(a1->f0xf0_64, a1->f0xf8_16, a2, 14);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

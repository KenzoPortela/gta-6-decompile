#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc5e0.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

void *sub_140dfc470(struct s_140dfc470_0 *a1, uint8_t a2)
{
    uint32_t v1, v11, v13, v14;
    uint64_t v2, v6;
    int32_t v3, v7;
    struct s_140dfc470_35 *v4, *v5;
    bool v8;
    struct s_140dfc470_32 *v9;
    struct s_140dfc470_33 *v10;
    struct s_140dfc470_34 *v12;
    uint8_t local_88[32];
    uint8_t local_68[48];

    if (a1 == NULL) {
        return NULL;
    }
    if ((a2 & 1) != 0) {
        v1 = (uint32_t)sub_14522cfb0(a1, local_68, 6);
        if (v1 != 0) {
            v2 = 0;
            v3 = 0xffffffff;
            v4 = NULL;
            do {
                v5 = *(ptr_u *)(local_88 + (v2 << 3) + 32);
                if ((uint8_t)sub_140dfc5a0(v5, a2) == 0) goto continue_b19;
                v6 = sub_140380320(v5->f0x9c_32);
                if (((v6 != 0) & (v6 != (uint64_t)a1)) == 0) {
                    v7 = (uint32_t)sub_14302f2e0(v5);
                    v8 = v7 > v3;
                    v3 = v8 ? v7 : v3;
                    v4 = v8 ? v5 : v4;
                }
            continue_b19:
                v2 = v2 + 1;
            } while (v1 != v2);
            if (v4 != NULL) {
                return (void *)v4;
            }
        }
    }
    if ((a2 & 2) == 0) {
        return NULL;
    }
    v9 = (struct s_140dfc470_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v9 == NULL) {
        return NULL;
    }
    v10 = (struct s_140dfc470_33 *)v9->f0x88_64;
    if (v10 != NULL) {
        v11 = v10->f0x18_32;
        if (v11 == 0x1ffff) {
            v4 = NULL;
        } else {
            v12 = *(ptr_u *)&g_14abbe2e8;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_140dfc470_35 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
            }
        }
    } else {
        v4 = NULL;
    }
    if ((uint8_t)sub_140dfc5a0(v4, a2) != 0) {
        return (void *)v4;
    }
    return NULL;
}

int8_t sub_140dfc5a0(struct s_140dfc5a0_0 *a1, uint8_t a2)
{
    uint64_t rax;

    if (a1 == NULL) {
        return 0;
    }
    if (((a2 & 4) == 0 || a1->f0x30_8 != 3) && ((a2 & 8) == 0 || a1->f0x30_8 != 4)) {
        if ((a2 & 0x10) != 0) {
            rax = sub_140dfc5e0(a1, a2);
            if ((uint8_t)rax == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

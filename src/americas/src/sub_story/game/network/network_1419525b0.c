#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419525b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_141952470.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"

int32_t sub_1419525b0(struct s_1419525b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v9, v10, v11, v12;
    uint32_t v3, v13;
    struct s_1419525b0_32 *v5;
    struct s_1419525b0_33 *v6;
    struct s_1419525b0_34 *v7;
    uint8_t v8;

    v1 = (void *)a5;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    v2 = sub_1452f8e30(a1->f0x854_32, a1->f0xb14_16, 0);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = v3;
        v5 = (struct s_1419525b0_32 *)sub_144fcc4b0(a1, v3, 0);
        if (v5 == NULL) goto continue_b4;
        if (v5->f0x4_32 != 0xd418625e) goto continue_b4;
        if (v5->f0x98_8 != 0) goto continue_b4;
        v6 = (struct s_1419525b0_33 *)sub_144fcc4b0(a1, v3, 0);
        if (v6->f0x14_32 == 0) goto continue_b4;
        v7 = (struct s_1419525b0_34 *)v6->f0x18_64;
        if (v7 == NULL || v7->f0x44_32 != 0xd418625e) goto continue_b4;
        v8 = v7->f0x5c_8;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            if (v8 != 1) goto continue_b4;
            if (__builtin_expect(!!(VCALL(v7, 16)(v7, v4, 0)   == 0), 0)) {
                v9 = 0;
            } else {
                v9 = *(uint64_u *)(VCALL(v7, 16)(v7)   + 24);
            }
            *(uint64_u *)a3 = v9;
            if (*(uint8_t *)&g_14908f6ff != 1) goto continue_b4;
            if (sub_144e51ee0(v7) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint64_u *)(sub_144e51ee0(v7) + 24);
            }
            *(uint64_u *)v1 = v10;
        } else {
            if (__builtin_expect(!!(VCALL(v7, 16)(v7, v4, 0)   == 0), 0)) {
                v11 = 0;
            } else {
                v11 = *(uint64_u *)(VCALL(v7, 16)(v7)   + 24);
            }
            *(uint64_u *)a2 = v11;
            if (*(uint8_t *)&g_14908f6ff != 1) goto continue_b4;
            if (sub_144e51ee0(v7) == 0) {
                v12 = 0;
            } else {
                v12 = *(uint64_u *)(sub_144e51ee0(v7) + 24);
            }
            *(uint64_u *)a4 = v12;
        }
    continue_b4:
        v13 = v3 + 1;
        v2 = sub_1452f8e30(a1->f0x854_32, a1->f0xb14_16, 0);
        v3 = v13;
    } while (v3 < (uint32_t)v2);
    return v2;
}

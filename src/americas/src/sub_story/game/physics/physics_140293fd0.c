#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/renderer/renderer_144060670.h"
#include "americas/src/sub_story/game/scene/scene_144fb1080.h"

uint64_t sub_140293fd0(struct s_140293fd0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140293fd0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v8, v11;
    void *v5, *v7, *v9;
    uint32_t v6, v10;

    v1 = (struct s_140293fd0_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 > 12) {
        v3 = 0;
        v4 = 0;
    } else {
        switch ((uint64_t)v2) {
        case 0:
            a1 = (struct s_140293fd0_0 *)v1->f0x10_64;
            v3 = *(uint16_u *)(a2 + (uint64_t)a1 + 8);
            goto L_b13;
        case 1:
            v3 = v1->f0x10_64 + (uint64_t)a2;
            a1 = (struct s_140293fd0_0 *)sub_14405eb30(v1, a2);
            v4 = *(int32_u *)a1;
            break;
        case 2:
            v3 = (uint64_t)a2 + v1->f0x10_64;
            v4 = v1->f0x2c_32;
            break;
        case 3:
            a1 = (struct s_140293fd0_0 *)v1->f0x10_64;
            v3 = *(uint64_u *)(a2 + (uint64_t)a1);
            if (v3 == 0) {
                v4 = 0;
            } else {
                v4 = v1->f0x2c_32;
            }
            break;
        case 4:
            v3 = (uint64_t)a2 + v1->f0x10_64;
            v4 = v1->f0x2c_32;
            break;
        case 5:
            a1 = (struct s_140293fd0_0 *)v1->f0x10_64;
            v3 = *(uint32_u *)(a2 + (uint64_t)a1 + 8);
            goto L_b13;
        case 6: case 7: case 8:
            a1 = (struct s_140293fd0_0 *)v1->f0x10_64;
            v3 = *(uint64_u *)(a2 + (uint64_t)a1);
            if (v3 == 0) {
                v4 = 0;
            } else {
                a1 = (struct s_140293fd0_0 *)sub_144060670(v1, a2);
                v4 = (uint32_t)(uint64_t)a1;
            }
            break;
        case 9:
            v3 = 0;
            v4 = 0;
            break;
        case 10:
            a1 = (struct s_140293fd0_0 *)v1->f0x10_64;
            v5 = a2 + (uint64_t)a1;
            v6 = *(uint32_u *)(v5 + 4);
            if (v6 == 0) {
                v3 = v6;
                v4 = v6;
            } else {
                v3 = *(uint64_u *)(v5 + 8);
                v4 = v6;
            }
            break;
        case 11:
            v7 = a2 + v1->f0x10_64;
            v8 = sub_144fb1080(a1);
            a1 = v7 + v8 + 7;
            v3 = -v8 & (uint64_t)a1;
            v4 = *(uint32_u *)(v7 + 4);
            break;
        case 12:
            a1 = (struct s_140293fd0_0 *)v1->f0x10_64;
            v9 = a2 + (uint64_t)a1;
            v10 = *(uint32_u *)(v9 + 4);
            if (v10 == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                v11 = *(uint64_u *)(v9 + 8);
                a1 = v9 + v11 + 8;
                v3 = v11 != 1 ? (uint64_t)a1 : 0;
                v4 = v10;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b18:
    *(uint64_u *)a3 = v3;
    *(uint64_u *)a4 = v4;
    return (uint64_t)a1;
L_b13:
    if (v3 == 0) {
        v4 = v3;
        goto L_b18;
    }
    v4 = v3;
    v3 = *(uint64_u *)(a2 + (uint64_t)a1);
    goto L_b18;
}

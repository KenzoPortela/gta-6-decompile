#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdb9a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_144eb7710.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b5f60.h"

uint64_t sub_142bdb9a0(void *a1, void *a2)
{
    uint64_t r13;
    uint64_t r12;
    uint64_t rax;
    void *v1, *v9;
    struct s_142bdb9a0_33 *v2, *v5;
    uint64_t v3, v6, v7, v11, v15;
    uint8_t v4, v8, v12, v13;
    struct s_142bdb9a0_32 *v10, *v14;
    uint64_t local_48;

    if (a2 == NULL) {
        v1 = a1 + 8280;
        v2 = (struct s_142bdb9a0_33 *)sub_1455b5f60(v1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = *(uint64_u *)QueryPerformanceCounter;
        for (;;) {
            v4 = v2->f0xf4_8;
            if (v4 == 1) {
                ((fn_t)v3)(&local_48);
                r12 = local_48;
            }
            if ((v2->f0x10d_8 & 2) != 0) {
                sub_1400f1480(v2);
            }
            sub_144eb7710((void *)v2 + 232);
            v2->f0x1c7_8 = 0;
            v5 = (struct s_142bdb9a0_33 *)sub_1455b5f60(v1);
            if (v4 == 0) {
                v6 = (uint64_t)v5;
            } else {
                ((fn_t)v3)(&local_48);
                v6 = local_48 - r12;
                v7 = atomic_add64((uint64_t)&v2->f0xe8_64, v6);
            }
            if (v5 != NULL) {
                v2 = v5;
            } else {
                v2 = (struct s_142bdb9a0_33 *)v6;
                break;
            }
        }
    } else {
        v8 = *(uint8_t *)a2;
        if ((v8 & 1) != 0) {
            return (rax & 0xffffffffffffff00) | v8;
        }
        v9 = a1 + 8280;
        v10 = (struct s_142bdb9a0_32 *)sub_1455b5f60(v9);
        v11 = *(uint64_u *)QueryPerformanceCounter;
        v2 = (struct s_142bdb9a0_33 *)v10;
        do {
            if (v10 == NULL) {
                return (uint64_t)v2;
            }
            v12 = v10->f0xf4_8;
            if (v12 == 1) {
                v2 = (struct s_142bdb9a0_33 *)((fn_t)v11)(&local_48);
                r13 = local_48;
            }
            if ((v10->f0x10d_8 & 2) != 0) {
                v2 = (struct s_142bdb9a0_33 *)sub_1400f1480(v10);
            }
            sub_144eb7710((void *)v10 + 232);
            v10->f0x1c7_8 = 0;
            v13 = *(uint8_t *)a2 & 1;
            if (v13 != 0) {
                v14 = v10;
            } else {
                v14 = (struct s_142bdb9a0_32 *)sub_1455b5f60(v9);
                v2 = (struct s_142bdb9a0_33 *)v14;
            }
            if (v12 != 0) {
                ((fn_t)v11)(&local_48);
                v2 = (struct s_142bdb9a0_33 *)(local_48 - r13);
                v15 = atomic_add64((uint64_t)&v10->f0xe8_64, (uint64_t)v2);
            }
            v10 = v14;
        } while (v13 == 0);
    }
    return (uint64_t)v2;
}

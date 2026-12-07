#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e72a00.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

uint64_t sub_144e72a00(struct s_144e72a00_0 *a1, struct s_140051bc0_1 *a2, struct s_144e72a00_2 *a3, void *a4)
{
    struct s_144e72a00_32 *v1;
    uint32_t v2, v5, v7, v15, v16;
    uint8_t v3;
    void *v4, *v12, *v19;
    uint16_t v6, v10, v14, v18;
    uint64_t v8, v11, v20;
    struct s_144e72a00_34 *v9;
    struct s_144e72a00_35 *v13;
    struct s_144e72a00_36 *v17;
    struct s_144e72a00_37 *v21;

    sub_144e72b90(a1, a2, a3, a4);
    v1 = (struct s_144e72a00_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((v1->f0x1c_8 & 4) == 0) {
        return (uint64_t)v1;
    }
    v2 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a3->f0x8_32) - 3;
    if (v2 > 6) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_146472438 + ((uint64_t)v2 << 2));
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint32_t)1 << (v3 & 0x1f);
    v6 = *(uint16_u *)a4;
    v7 = ctz32((uint32_t)v6 & 0x1f);
    if (v7 == 0) {
        v1 = (struct s_144e72a00_32 *)(uint64_t)v6;
    } else {
        v8 = v7;
        for (;;) {
            v9 = *(ptr_u *)(v4 + (v8 << 3) + 80);
            v10 = v9->f0x8_16;
            if (v10 == 0) {
                v11 = v10;
                goto continue_b13;
            }
            v12 = (void *)v9->f0x0_64;
            v11 = (uint64_t)v10 + 1;
            do {
                v13 = *(ptr_u *)(v12 + (v11 << 3) - 16);
                if ((v5 & v13->f0x34_8) != 0 && (v13->f0x14_16 != 0 || (v13->f0x35_8 & 1) != 0)) {
                    v14 = 0;
                    goto break_b16;
                }
                v11 = v11 - 1;
            } while (v11 > 1);
        continue_b13:
            v8 = v8 - 1;
            if ((uint16_t)v8 == 0) {
                v8 = 0;
                v14 = 0x4000;
                break;
            }
        }
    break_b16:
        if ((uint16_t)v8 != (uint16_t)v7) {
            v15 = v14 | ((uint32_t)v6 & 0xffff8000) | (uint8_t)((uint32_t)1 << ((uint8_t)v8 & 0x1f)) | 0x1fe0;
            *(uint16_u *)a4 = v15;
            v1 = (struct s_144e72a00_32 *)(uint64_t)v15;
        } else {
            v1 = (struct s_144e72a00_32 *)(uint64_t)v6;
        }
    }
    if (!(((uint64_t)v1 >> 13) & 1)) {
        return (uint64_t)v1;
    }
    v16 = (uint32_t)(uint64_t)v1 & 0x1f;
    v17 = *(ptr_u *)(v4 + ((uint64_t)ctz32(v16) << 3) + 88);
    v18 = v17->f0x8_16;
    if (v18 == 0) {
        v1 = (struct s_144e72a00_32 *)(((uint32_t)(uint64_t)v1 & 0xffff8000) + (uint64_t)(-v16 & v16) + 8160);
        *(uint16_u *)a4 = (uint16_t)(uint64_t)v1;
        return (uint64_t)v1;
    }
    v19 = (void *)v17->f0x0_64;
    v20 = (uint64_t)v18 + 1;
    do {
        v21 = *(ptr_u *)(v19 + (v20 << 3) - 16);
        if ((v5 & v21->f0x34_8) != 0 && (v21->f0x14_16 != 0 || (v21->f0x35_8 & 1) != 0)) {
            return (uint64_t)v1;
        }
        v20 = v20 - 1;
    } while (v20 > 1);
    v1 = (struct s_144e72a00_32 *)(((uint32_t)(uint64_t)v1 & 0xffff8000) + (uint64_t)(-v16 & v16) + 8160);
    *(uint16_u *)a4 = (uint16_t)(uint64_t)v1;
    return (uint64_t)v1;
}

void sub_144e72b90(struct s_144e72b90_0 *a1, struct s_140051bc0_1 *a2, struct s_140051bc0_2 *a3, void *a4)
{
    if ((a1->f0x127_8 & 3) != 0) {
        sub_140051bc0(a1, a2, a3, a1->f0x8_64, a4);
    }
    return;
}

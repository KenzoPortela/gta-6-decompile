#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1447b3d10.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/script/script_140487960.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_141d12df0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_1447b3d10(void)
{
    sub_1447a8ee0(&g_149e4ec00); return;
}

void sub_1447b3d20(void)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_1447b3d20_32 *v5, *v6;

    v1 = *(uint64_u *)&g_149e4ebb8;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_149e4ebc0;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)&g_149e4ebb8 + (v3 << 4));
            if (v5 != NULL) {
                do {
                    v6 = (struct s_1447b3d20_32 *)v5->f0x30_64;
                    sub_140993f00(v5);
                    if ((uint8_t)sub_144eca830(&g_149e4ec00, v5) == 0) {
                        sub_140093420(sub_144fc99c0(0, 0), v5);
                    } else {
                        sub_144eca860(&g_149e4ec00, v5);
                    }
                    v5 = v6;
                } while (v5 != NULL);
                v4 = *(uint32_u *)&g_149e4ebc0;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
        v1 = *(uint64_u *)&g_149e4ebb8;
        if (v1 == 0) {
            *(uint64_u *)&g_149e4ebb8 = 0;
            return;
        }
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_149e4ebb8 = 0;
    return;
}

int8_t sub_1447b3df0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v10;
    uint32_t v6, v7, v11, v13;
    struct s_1447b3df0_32 *v8;
    struct s_1447b3df0_33 *v9;
    uint8_t v12;

    v1 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = *(ptr_u *)&g_149e4ebb8;
    v4 = (((v2 >> 33) ^ v2) % *(uint32_u *)&g_149e4ebc0) << 4;
    v5 = (uint64_t)v3 + v4 + 8;
    v6 = atomic_cas32(v5, 0, 0xffffffff);
    if (-v6 != 0) {
        do {
            pause();
            v7 = atomic_cas32(v5, 0, 0xffffffff);
        } while (-v7 != 0);
        v3 = *(ptr_u *)&g_149e4ebb8;
    }
    v8 = *(ptr_u *)(v3 + v4);
    for (;;) {
        if (v8 == NULL) {
            v9 = (struct s_1447b3df0_33 *)sub_144e96700(&g_149e4ec00);
            if (v9 == NULL) {
                v9 = (struct s_1447b3df0_33 *)sub_144fac3c0(sub_144fc99c0(0, 0), 72, 16);
                v3 = *(ptr_u *)&g_149e4ebb8;
            }
            *(v256_u *)&v9->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            v9->f0x40_64 = 0;
            sub_140487960(v9);
            v9->f0x18_8 = 255;
            v9->f0x30_64 = 0;
            v9->f0x38_64 = a1;
            v9->f0x40_32 = a2;
            v10 = v3 + v4;
            v9->f0x30_64 = *(uint64_u *)v10;
            v9->f0x28_32 = 1;
            v11 = *(uint32_u *)&g_149e4ebd0;
            v9->f0x20_32 = v11;
            v9->f0x24_32 = v11;
            *(ptr_u *)v10 = v9;
            *(ptr_u *)a3 = v9;
            v12 = 1;
            break;
        }
        if (v8->f0x38_64 == a1 && v8->f0x40_32 == a2) {
            v8->f0x28_32 = v8->f0x28_32 + 1;
            v8->f0x24_32 = *(uint32_u *)&g_149e4ebd0;
            v12 = 0;
            break;
        }
        v8 = (struct s_1447b3df0_32 *)v8->f0x30_64;
    }
    v13 = atomic_add32(v5, 1);
    return v12;
}

int8_t sub_1447b3f60(uint64_t a1, uint32_t a2, void *a3)
{
    return sub_1447b3df0(a1, a2, a3);
}

void sub_1447b3f70(void)
{
    sub_1447b3d20();
    sub_1447b3d10(); return;
}

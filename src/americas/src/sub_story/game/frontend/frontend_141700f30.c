#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141700f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed4e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"

int8_t sub_141700f30(struct s_141700f30_0 *a1)
{
    struct s_141700f30_32 *v1;
    struct s_141700f30_33 *v2;
    struct s_141700f30_34 *v3;
    uint64_t v4, v7;
    uint8_t v5;
    struct s_141700f30_35 *v6;

    v1 = (struct s_141700f30_32 *)sub_14167ee90(a1->f0x64_32);
    if (v1 != NULL) {
        v2 = (struct s_141700f30_33 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141700f30_34 *)v2->f0x110_64;
            if (v3 != NULL) {
                if (v3->f0x1c8_8 != 0) {
                    return 1;
                }
                v4 = sub_1452f70d0(a1->f0x78_32, a1->f0x7c_32, 0, 0);
                v5 = 1;
                if ((*(uint32_u *)((void *)v3 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 452) >> ((uint32_t)v4 & 0x1f)) & 1) {
                    return v5;
                }
            }
        }
    }
    v6 = (struct s_141700f30_35 *)sub_141700fe0(v1, (void *)a1 + 120);
    if (v6 != NULL) {
        v2 = (struct s_141700f30_33 *)v6->f0x10_64;
        if (v2->f0xc_8 != 0) {
            return 1;
        }
    }
    v7 = sub_1452f70d0(a1->f0x78_32, a1->f0x7c_32, 0, 0);
    return (uint32_t)v7 == 7;
}

void *sub_141700fe0(struct s_141700fe0_0 *a1, struct s_141700fe0_1 *a2)
{
    struct s_141700fe0_32 *v1;
    struct s_141700fe0_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_141700fe0_34 *v5;

    if (a1 != NULL) {
        v1 = (struct s_141700fe0_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_141700fe0_33 *)v1->f0x110_64;
            if (v2 != NULL) {
                v3 = v2->f0x44_32;
                if (v3 != 0) {
                    v4 = (void *)sub_1432ed4e0(v3);
                    if (v4 != NULL) {
                        return v4;
                    }
                }
            }
        }
    }
    v5 = (struct s_141700fe0_34 *)sub_1452f7100(a2->f0x0_32, a2->f0x4_32);
    if (v5 == NULL) {
        return NULL;
    }
    return (void *)v5->f0x68_64;
}

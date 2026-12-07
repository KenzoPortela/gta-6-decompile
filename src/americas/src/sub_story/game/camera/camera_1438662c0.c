#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438662c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/animation/animation_14205fcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d4f20.h"
#include "americas/src/sub_story/game/scene/scene_1438663c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"

int32_t sub_1438662c0(struct s_1438662c0_0 *a1, struct s_1438662c0_1 *a2)
{
    uint64_t v1;

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
            v1 = sub_143866320(a1->f0x9c_32, a2);
            if ((uint8_t)v1 != 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            return sub_143866320(a2->f0x9c_32, a1);
        }
    }
    return 0;
}

int32_t sub_143866320(uint32_t a1, void *a2)
{
    struct s_143866320_32 *v1;
    uint32_t v2, v3, v5, v8, v10;
    uint64_t v4, v6;
    bool v7;
    uint8_t v9;

    v1 = (struct s_143866320_32 *)sub_144e72cf0(a1);
    if (((v1 == a2) | (v1 == NULL)) != 0) {
        return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    }
    v2 = 0;
    do {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_1438663c0(v3) != 0) {
            v4 = 0;
            do {
                v5 = v4 + 1;
                v6 = sub_14205fcf0(v3, v4);
                v7 = v6 == (uint64_t)a2;
                v8 = v6 == 0 ? 5 : (uint32_t)v7;
                v4 = v5;
            } while (v8 == 0);
            if (v8 != 5 && v7) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
        }
        v1 = (struct s_143866320_32 *)sub_144e72cf0(v3);
        v9 = (v2 < 4) & (v1 != NULL);
        v10 = (__clobbered_rcx & 0xffffffffffffff00) | v9;
        if (v1 == a2) {
            return v10;
        }
        v2 = v2 + 1;
    } while (v9 != 0);
    return v10;
}

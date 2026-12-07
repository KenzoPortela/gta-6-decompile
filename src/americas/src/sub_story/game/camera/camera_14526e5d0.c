#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14526e5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int8_t sub_14526e5d0(struct s_14526e5f0_0 *a1, struct s_1404381d0_0 *a2)
{
    sub_14526e620(a1, a2);
    return sub_14526e5f0(a1);
}

int8_t sub_14526e5f0(struct s_14526e5f0_0 *a1)
{
    uint8_t v1, v2;

    v1 = 1;
    if ((a1->f0x256_8 & 0x20) != 0) {
        v2 = a1->f0x23c_8;
        if ((v2 & 8) == 0) {
            v1 = (a1->f0x230_32 == 0) & (v2 >> 4);
        }
    }
    return v1;
}

uint64_t sub_14526e620(struct s_14526e620_0 *a1, struct s_1404381d0_0 *a2)
{
    struct s_14526e620_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    a1->f0x256_8 = a1->f0x256_8 | 0x20;
    v1 = (struct s_14526e620_32 *)a1->f0x160_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14526e620_32 *)v1->f0x20_64;
    if (v1 == NULL || *(uint32_u *)((void *)v1 + 20) != 4) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14526e620_32 *)sub_1404381d0(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_141b6f430(*(uint32_u *)((void *)v1 + 1596));
    if ((uint8_t)v2 == 0) {
        v1 = (struct s_14526e620_32 *)v2;
    } else {
        v3 = *(uint32_u *)((void *)v1 + 208);
        v4 = sub_1454167c0(v3, *(uint32_u *)((void *)v1 + 1696), 0);
        if ((uint8_t)v4 != 0) {
            v1 = (struct s_14526e620_32 *)v4;
        } else {
            v1 = (struct s_14526e620_32 *)((int8_t (*)(FD_ANYARGS))sub_140e21f70)(v3, *(uint64_u *)((void *)v1 + 1864), 0);
            if ((uint8_t)(uint64_t)v1 == 0) {
                a1->f0x256_8 = a1->f0x256_8 & 0xdf;
            }
        }
    }
    return (uint64_t)v1;
}

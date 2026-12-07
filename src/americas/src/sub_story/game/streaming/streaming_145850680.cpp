#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145850680.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401621c0.h"
#include "americas/src/sub_story/game/network/network_141b2b2f0.h"

uint64_t sub_145850680(void *a1, uint64_t a2, uint32_t a3, struct class_1465a4230 *a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_145850680_32 *v6;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf40b + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct class_1465a4230 *)sub_141b2b2f0();
        if (a4 != NULL) {
            ((struct class_1465a4230 *)(a4))->ctor();
        }
    }
    v5 = *(uint8_t *)(g_14abbf40b + v1);
    if (v5 != 255) {
        v6 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaef8));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v5) << 1)) = ((uint64_t)a4 - v6->f0x0_64) / v6->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465a4230 *class_1465a4230::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1465a4230_vtbl *)((void *)&g_1465a4230));
    return this;
}

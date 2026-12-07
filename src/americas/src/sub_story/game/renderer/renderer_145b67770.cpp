#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67770.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142351940.h"
#include "americas/src/sub_story/game/frontend/frontend_142351970.h"
#include "americas/src/sub_story/game/audio/audio_142397270.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"

int8_t class_1461bc9d0::vf18()
{
    uint32_t v1;
    uint8_t local_f0[16];
    uint8_t local_e0[196];

    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf18();
    this->f0x308_64 = 0;
    sub_145b67840(this, ((char *)((void *)this)) + 776);
    this->f0x300_64 = (uint64_t)this;
    sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 4, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 768)));
    v1 = this->f0x18_32;
    *(v256_u *)&local_e0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e0 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e0[192] = 0;
    *(ptr_u *)local_f0 = local_e0;
    *(uint64_u *)&local_f0[8] = 0;
    if (v1 != 0) {
        *(uint32_u *)&local_e0[192] = 1;
        *(uint32_u *)local_e0 = v1;
        *(uint64_u *)&local_f0[8] = 1;
    }
    sub_145b67850(((struct s_142397270_0 *)(((char *)((void *)this)) + 128)), ((struct s_14006a130_0 *)(local_f0)));
    return 1;
}

struct class_1461bc9d0 *sub_145b67840(struct class_1461bc9d0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142351ac0;
    return a1;
}

void sub_145b67850(struct s_145b67850_0 *a1, struct s_145b67850_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5;

    if ((void *)a2 == a1) {
        v1 = a1->f0xd0_32;
    } else {
        v2 = a2->f0xd0_32;
        a1->f0xd0_32 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v1 = 0;
        } else {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a1)) + v4 + 16) = *(uint32_u *)(((char *)((void *)a2)) + v4 + 16);
                v4 = v4 + 4;
            } while (v3 != v4);
            v1 = a1->f0xd0_32;
        }
    }
    a1->f0xd0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2) + 16) = 0xae0ab7f6;
    v5 = (int32_t)a1->f0xd0_32;
    a1->f0x0_64 = (uint64_t)a1 + 16;
    a1->f0x8_64 = v5;
    return;
}

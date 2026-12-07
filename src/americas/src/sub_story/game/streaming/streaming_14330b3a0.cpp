#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14330b3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14330b3a0(void *a1)
{
    struct s_14330b3a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec3e0 *)((struct class_1463ec3e0 *)v10))->ctor(((struct s_140001440_32 *)(*(uint64_u *)a1)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463ec3e0 *class_1463ec3e0::ctor(struct s_140001440_32 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec3e0_vtbl *)((void *)&g_1463ec3e0));
    if (a2 != NULL) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_38, &local_28);
            *(uint128_t *)(((char *)((void *)this)) + 16) = local_28;
            this->f0x8_8 = 1;
        }
    }
    return this;
}

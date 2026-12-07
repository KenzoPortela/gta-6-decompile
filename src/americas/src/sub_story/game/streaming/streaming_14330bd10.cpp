#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14330bd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14330bd10(struct s_14330bdc0_1 *a1)
{
    struct s_14330bd10_32 *v1;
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
            ((struct class_1463eec60 *)((struct class_1463eec60 *)v10))->ctor(a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463eec60 *class_1463eec60::ctor(struct s_14330bdc0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_14330bdc0_35 *v3;
    void *v6;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eec60_vtbl *)((void *)&g_1463eec60));
    this->f0x10_32 = 0x1ffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_64 = 0;
    }
    v1 = a2->f0x60_64;
    this->f0x18_64 = v1;
    v2 = a2->f0x0_32;
    if (v2 == 0x1ffff) {
        return this;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL && v1 != 0) {
            this->f0x10_32 = *(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156);
            this->f0x8_8 = 1;
        }
    }
    return this;
}

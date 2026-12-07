#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"
#include "americas/src/sub_story/game/network/network_141ab9a90.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/system/system_141b80c80.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/frontend/frontend_14230a660.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145827520.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"
#include "americas/src/sub_story/game/animation/animation_145872080.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

void class_146311fe0::vf26()
{
    struct s_14587b400_32 *v1;
    struct class_146316fb0 *v2;
    struct s_14587b720_0 *v3;
    int32_t v4, v5, v6;
    struct s_14587b400_33 *v7;
    uint64_t v8, v9;
    struct s_14587b400_34 *v10;
    void *v11;
    uint8_t local_28[16];

    ((struct class_146311bd0 *)((struct class_146311bd0 *)this))->vf26();
    if ((uint8_t)sub_14587b630(((struct s_140669d40_32 *)(this->f0x78_64))) == 0 || this->f0x4d1_8 != 0) {
        this->f0x4d1_8 = 0;
        sub_14585e580(((struct s_14050c330_0 *)(this)));
    }
    this->f0x378_32 = 0;
    this->f0x2a8_64 = (uint64_t)this + 696;
    this->f0x2b0_64 = 0;
    v1 = (struct s_14587b400_32 *)sub_14587b610(this->f0x16c_32, ((void *)(this->f0x170_64)));
    if (v1 != NULL) {
        if ((v1->f0x148_8 & 1) == 0) {
            sub_141b80c80(local_28);
            v2 = (struct class_146316fb0 *)sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), *(uint32_u *)local_28);
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                v2 = (struct class_146316fb0 *)sub_144f97130(80);
                if (v2 == NULL) {
                    sub_1419c36b0(v1, 0);
                    __trap("bp");
                }
                *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
                ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v2))->ctor();
                v2->vt = ((struct class_146316fb0_vtbl *)((void *)&g_146316fb0));
                v2->f0x8_64 = (uint64_t)&g_146317048;
                v2->f0x10_64 = (uint64_t)&g_146317058;
                v2->f0x18_64 = (uint64_t)&g_146317068;
                v2->f0x20_64 = (uint64_t)&g_146317078;
                v2->f0x28_64 = (uint64_t)&g_146317088;
                v2->f0x48_64 = 0;
                sub_1419c36b0(v1, ((struct class_1461aa0e0 *)(v2)));
            }
            sub_14587b650(v2, this);
            v3 = (struct s_14587b720_0 *)sub_14587b6b0(v1);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = this->f0x380_32;
                v5 = this->f0x384_32;
                v6 = v4 > v5 ? v4 : v5;
                if (v6 >= 1) {
                    sub_14587b720(v3, (uint32_t)(v6 << 1));
                }
            }
        }
    }
    v7 = (struct s_14587b400_33 *)sub_1419db280(((void *)(this->f0xe8_64)));
    if (v7 == NULL) {
        return;
    }
    v8 = sub_14587b600(v7->f0x18_32);
    v9 = sub_14587b600(v7->f0x1c_32);
    if ((uint8_t)v8 != 0 || (uint8_t)v9 != 0) {
        sub_145872110(((struct class_146311690 *)(this)), ((struct s_145872110_1 *)(local_28)));
        v10 = ((struct s_140001140_32 *)(*(ptr_u *)&local_28[8]));
        if (v10 != NULL) {
            sub_14587b6f0(((struct s_14587b6f0_0 *)(sub_1458721a0(((void *)(v10->f0x8_64))))), this);
            v11 = *(ptr_u *)&local_28[8];
            if (v11 != NULL) {
                sub_14587b740(v11, *(uint16_u *)local_28);
            }
        }
    }
    return;
}

int8_t sub_14587b600(uint32_t a1)
{
    return (a1 & 0xfffffffd) == 1;
}

uint64_t sub_14587b610(int32_t a1, void *a2)
{
    return ((uint64_t)(sub_140591360(sub_1405c63d0((uint32_t)a1, a2, 0))));
}

int8_t sub_14587b630(struct s_14230a660_0 *a1)
{
    bool v1;

    v1 = sub_140c80c30(a1, 0xf060ec30) != 0;
    return v1;
}

void sub_14587b650(struct s_14587b650_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 64)), 0); return;
    }
    if (__builtin_expect(!!(a1->f0x48_64 != 0), 0)) {
        return;
    }
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 64)), ((char *)(a2)) + 216); return;
}

void class_146311bd0::vf26()
{
    this->f0x290_32 = 0;
    this->f0x1c0_64 = (uint64_t)this + 464;
    this->f0x1c8_64 = 0;
    this->f0x4ca_8 = 0;
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26(); return;
}

void *sub_14587b6b0(void *a1)
{
    uint8_t local_14[4];

    sub_1408e8520(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

void sub_14587b6f0(struct s_14587b6f0_0 *a1, void *a2)
{
    struct s_14587b6f0_32 *v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = (struct s_14587b6f0_32 *)a1->f0x1f8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145827520(((void *)(v1->f0x8_64))); return;
    }
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 496)), ((char *)(a2)) + 216); return;
}

void sub_14587b720(struct s_14587b720_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x1f8_32;
    a1->f0x1f8_16 = (uint16_t)v1 <= (uint16_t)a2 ? a2 : v1;
    return;
}

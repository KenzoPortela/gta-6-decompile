#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1465ba9c0 *class_146647800::vf1()
{
    struct s_1419aa970_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465ba9c0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465ba9c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465ba9c0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465ba9c0 *class_1465ba9c0::ctor(struct class_146647800 *a2)
{
    ((struct class_1465bf450 *)((struct class_1465bf450 *)this))->ctor(a2);
    this->vt = ((struct class_1465ba9c0_vtbl *)((void *)&g_1465ba9c0));
    ((struct class_1465b66a0 *)((struct class_1465b66a0 *)((uint64_t)this + 96)))->ctor(this->f0x48_64 + 16);
    return this;
}

struct class_1465b66a0 *class_1465b66a0::ctor(uint64_t a2)
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_1465b66a0_vtbl *)((void *)&g_1465b66a0));
    this->f0x10_64 = a2;
    this->f0x18_64 = 0x3f8000003f800000;
    this->f0x20_32 = 0;
    this->f0x24_8 = this->f0x24_8 & 0xfe;
    sub_1419aaaa0(this);
    return this;
}

void sub_1419aaaa0(struct s_1419aaaa0_0 *a1)
{
    a1->f0x24_8 = a1->f0x24_8 & 0xfe;
    return;
}

struct class_1465bf450 *class_1465bf450::ctor(struct class_146647800 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf450_vtbl *)((void *)&g_1465bf450));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

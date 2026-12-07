#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a0a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_14026ba00.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a280.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440aec40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"

struct class_1465a3018 *class_1465a3018::ctor(struct s_140055dd0_32 *a2)
{
    uint8_t local_28[8];
    uint8_t local_20[8];

    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)this))->ctor_2(((struct class_1465a28c8 *)(a2)));
    this->vt = ((struct class_1465a3018_vtbl *)((void *)&g_1465a3018));
    this->f0x48_64 = a2->f0x48_64;
    sub_14039a1c0(((struct s_14039a1c0_0 *)(local_20)), this);
    sub_14039a120(local_28);
    if (__builtin_expect(!!((uint8_t)sub_14039a130(((struct s_14039a140_0 *)(local_20)), ((struct s_14039a140_0 *)(local_28))) != 0), 0)) {
        sub_1410e7660(this, ((struct class_1465a3000 *)(sub_1410e74a0(((void *)(this->f0x30_64))))));
    }
    return this;
}

void sub_14039a120(void *a1)
{
    *(uint64_u *)a1 = 0xffffffff00000001;
    return;
}

int8_t sub_14039a130(struct s_14039a140_0 *a1, struct s_14039a140_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14039a140(a1, a2) ^ 1;
    return v1;
}

int8_t sub_14039a140(struct s_14039a140_0 *a1, struct s_14039a140_1 *a2)
{
    uint64_t v1;
    bool v2;
    uint16_t v3;

    if (__builtin_expect(!!((a1->f0x0_8 & 1) == 0), 0)) {
        v1 = a1->f0x0_64;
        v2 = v1 == a2->f0x0_64;
    } else {
        if ((a2->f0x0_8 & 1) == 0 || a1->f0x4_16 != a2->f0x4_16 || a1->f0x6_16 != a2->f0x6_16) {
            return 0;
        }
        v3 = a1->f0x2_16;
        v2 = v3 == a2->f0x2_16;
        v1 = v3;
    }
    return v2;
}

struct class_1465a28c8 *class_1465a28c8::ctor_2(struct class_1465a28c8 *a2)
{
    ((struct class_1465a20d0 *)((struct class_1465a20d0 *)this))->ctor_5(a2->f0x38_8);
    this->vt = ((struct class_1465a28c8_vtbl *)((void *)&g_1465a28c8));
    this->f0x40_32 = 0;
    sub_1410e7520(((struct class_1465a3018 *)(this)), ((struct s_1400df830_33 *)(a2)), a2->f0x30_64);
    return this;
}

void sub_14039a1c0(struct s_14039a1c0_0 *a1, struct class_1465a3018 *a2)
{
    struct s_1440aec40_0 *v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    if (a2 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v1 = (struct s_1440aec40_0 *)a2->f0x30_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v2 = sub_14039a280(v1);
    if (__builtin_expect(!!((uint16_t)v2 == 0xffff), 1)) {
        sub_14039a120(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v3 = *(uint64_u *)&g_1499a7a08 + ((uint32_t)(uint16_t)v2 << 5);
    v4 = (void *)(v3 + 2);
    if (__builtin_expect(!!(*(uint16_u *)v4 == 0), 1)) {
        sub_14039a120(a1);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint64_u *)(v3 + 8) + (v5 << 2);
        if (((uint64_t)(sub_1440aec40(v1, *(uint16_u *)v6))) == (uint64_t)a2) break;
        v5 = v5 + 1;
        if (v5 >= *(uint16_u *)v4) {
            sub_14039a120(a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
        }
        v2 = (uint32_t)v2;
    }
    sub_1410e79b0(((struct s_1410e79b0_0 *)(a1)), (uint16_t)v2, (uint16_t)v5, *(uint16_u *)(v6 + 2));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10))); return;
}

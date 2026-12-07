#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141555440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/audio/audio_1408bbb00.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c440.h"
#include "americas/src/sub_story/game/network/network_144d992a0.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void class_146698710::vf3()
{
    uint64_t v1;
    struct s_141555440_32 *v2;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[40];

    if (this->f0x88_64 != 0) {
        v1 = sub_144eac4f0(5);
        sub_140644b10(((struct s_140005030_32 *)(local_58)), (uint32_t)v1);
        sub_140644ef0();
        sub_141555510(this);
        v2 = (struct s_141555440_32 *)this->f0x20_64;
        local_5c = 0;
        *(uint32_u *)local_50 = 3;
        *(uint64_u *)&local_50[16] = sub_1408bb600(this->f0xa8_64);
        *(uint64_u *)&local_50[24] = sub_1408bb600(this->f0xc8_64);
        *(uint64_u *)&local_50[32] = sub_1408bb600(this->f0xd8_64);
        sub_1408bbb00(((struct s_14000eac0_32 *)(this->f0x88_64)), v2->f0x18_32, 0xe9d1c615, ((struct s_1400262f0_0 *)(local_50)), ((uint64_t)(&local_5c)));
        sub_1408bb6c0(this);
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_58)));
    }
    return;
}

uint64_t sub_141555510(struct class_146698710 *a1)
{
    struct s_141555510_32 *v1;
    uint64_t v2;
    struct s_141555680_0 *v3;
    struct s_141555510_33 *v4, *v8, *v11;
    void *v5, *v9;
    struct s_141555670_0 *v6;
    struct s_141555680_0 *v7;
    struct s_141555670_0 *v10;

    v1 = (struct s_141555510_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_14142c440(((char *)((void *)a1)) + 160, sub_1415556a0());
            v3 = (struct s_141555680_0 *)sub_1408bb7a0(a1->f0xa8_64);
            v4 = (struct s_141555510_33 *)a1->f0x28_64;
            v5 = *(ptr_u *)(v4->f0x38_64 + 152);
            sub_141555680(v3, v2, v4, *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, 0);
            sub_14142c440(((char *)((void *)a1)) + 176, sub_141555700());
            v6 = (struct s_141555670_0 *)sub_1408bb7a0(a1->f0xb8_64);
            sub_141555670(v6, v2, ((void *)(a1->f0x28_64)), 0);
            goto L_b3;
        }
    }
    sub_14142c440(((char *)((void *)a1)) + 160, 0);
    sub_14142c440(((char *)((void *)a1)) + 176, 0);
L_b3:
    sub_14142c440(((char *)((void *)a1)) + 192, sub_1415556a0());
    v7 = (struct s_141555680_0 *)sub_1408bb7a0(a1->f0xc8_64);
    v8 = (struct s_141555510_33 *)a1->f0x28_64;
    v9 = *(ptr_u *)(v8->f0x38_64 + 152);
    sub_141555680(v7, v8->f0x48_64, v8, *(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, 1);
    sub_14142c440(((char *)((void *)a1)) + 208, sub_141555700());
    v10 = (struct s_141555670_0 *)sub_1408bb7a0(a1->f0xd8_64);
    v11 = (struct s_141555510_33 *)a1->f0x28_64;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141555670)(v10, v11->f0x48_64, v11, 1)));
}

void sub_141555670(struct s_141555670_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    a1->f0x8_64 = a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_8 = a4;
    return;
}

void sub_141555680(struct s_141555680_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_64 = a4;
    a1->f0x20_8 = v1;
    return;
}

void *sub_1415556a0(void)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_149fed7b8)));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        sub_144d992a0();
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146698890 *)((struct class_146698890 *)((uint64_t)v1 + 8)))->ctor();
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_146698890 *class_146698890::ctor()
{
    this->vt = ((struct class_146698890_vtbl *)((void *)&g_146698890));
    return this;
}

void *sub_141555700(void)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_149fed718)));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        ((struct class_146698860 *)((struct class_146698860 *)8))->ctor();
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146698860 *)((struct class_146698860 *)((uint64_t)v1 + 8)))->ctor();
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_146698860 *class_146698860::ctor()
{
    this->vt = ((struct class_146698860_vtbl *)((void *)&g_146698860));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

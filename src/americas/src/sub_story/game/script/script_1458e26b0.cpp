#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e26b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_141f98d80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1458e26b0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1458e26b0_32 *v1;
    struct s_140872830_2 *v2;
    struct class_14626e150 *v3;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (struct s_1458e26b0_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144ec4150(a2) == 0) {
        return;
    }
    v2 = (struct s_140872830_2 *)sub_144eb3750(a2);
    if (a3 == 0) {
        ((struct class_14626e6c0 *)((struct class_14626e6c0 *)local_148))->ctor_2(v2);
        sub_14082e1f0(((struct class_14626cb90 *)(local_148)), -1.0f);
        v3 = (struct class_14626e150 *)((struct class_14626e6c0 *)((struct class_14626e6c0 *)local_148))->vf140();
        v4 = (uint64_t)local_148;
    } else {
        ((struct class_14626e150 *)((struct class_14626e150 *)local_148))->ctor_2(v2);
        sub_14082e1f0(((struct class_14626cb90 *)(local_148)), -1.0f);
        v3 = (struct class_14626e150 *)((struct class_14626e150 *)((struct class_14626e150 *)local_148))->vf140();
        v4 = (uint64_t)local_148;
    }
    *(ptr_u *)v4 = (void *)&g_1467149b0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v4 + 256)));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_148))->dtor();
    if (v3 != NULL) {
        sub_140871790(v1->f0x9c_32, v3);
    }
    return;
}

struct class_14626e150 *class_14626e150::vf140()
{
    struct class_14626e150 *v1;

    v1 = (struct class_14626e150 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626e150 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14626e150 *class_14626e150::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626e150_vtbl *)((void *)&g_14626e150));
    this->f0x10_32 = 449;
    return this;
}

struct class_14626e150 *class_14626e150::ctor_2(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626e150_vtbl *)((void *)&g_14626e150));
    this->f0x10_32 = 449;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

struct class_14626e6c0 *class_14626e6c0::vf140()
{
    struct class_14626e6c0 *v1;

    v1 = (struct class_14626e6c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14626e6c0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_14626e6c0 *class_14626e6c0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626e6c0_vtbl *)((void *)&g_14626e6c0));
    this->f0x10_32 = 545;
    return this;
}

struct class_14626e6c0 *class_14626e6c0::ctor_2(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626e6c0_vtbl *)((void *)&g_14626e6c0));
    this->f0x10_32 = 545;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

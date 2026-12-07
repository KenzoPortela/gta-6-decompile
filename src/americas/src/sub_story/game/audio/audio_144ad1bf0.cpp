#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad1bf0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/script/script_1408a7710.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/audio/audio_144ad11d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d22f0 *sub_144ad1bf0(void)
{
    struct class_1466d22f0 *v1;

    v1 = (struct class_1466d22f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v1 != NULL) {
        ((struct class_1466d22f0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad1c20(uint64_t a1, struct class_1466d22f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d22f0 *)(a2))->ctor_2(); return;
}

struct class_1466d22f0 *class_1466d22f0::ctor_2()
{
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d22f0_vtbl *)((void *)&g_1466d22f0));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor_2();
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_58, &local_48);
    this->f0x30_64 = 0x1c256ba41c256ba4;
    this->f0x39_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    this->f0x70_64 = 0x351ed852351ed852;
    this->f0x79_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_58, &local_48);
    this->f0xb0_64 = 0xf0274f77f0274f77;
    this->f0xb9_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_58, &local_48);
    this->f0xf0_64 = 0x687b4382687b4382;
    this->f0xf9_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

int32_t class_1466d22f0::vf8()
{
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = 0;
    local_38 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_38, &local_28);
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    local_68 = 0;
    local_78 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), &local_78, &local_68);
    local_88 = 0;
    local_98 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), &local_98, &local_88);
    this->f0x10f_64 = 0;
    this->f0x108_64 = 0;
    return 0;
}

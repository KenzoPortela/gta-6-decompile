#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b37e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

uint64_t class_14635dab0__vf19(uint64_t a1, struct s_145b37e00_1 *a2)
{
    struct s_145b37e00_32 *v1;
    struct s_145b37e00_33 *v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_145b37e00_33 *)sub_144ef6310(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return   (uint64_t)v2;
    }
    v2 = (struct s_145b37e00_33 *)sub_144fce000(v2->f0x14_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v2 = (struct s_145b37e00_33 *)sub_140f371e0(*(uint32_u *)((void *)v2 + 136));
        if (v2 != NULL && *(uint32_u *)((void *)v2 + 0x2b58) == 1) {
            return ((uint64_t (*)(FD_ANYARGS))sub_145b37e70)(v2);
        }
    }
    return   (uint64_t)v2;
}

void sub_145b37e70(struct s_145b37e70_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0xb258_32 <= 0), 1)) {
        a1->f0xb258_32 = 1;
    }
    return;
}

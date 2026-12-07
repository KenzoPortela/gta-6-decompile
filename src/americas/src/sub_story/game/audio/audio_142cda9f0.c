#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cda9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

void class_14635dcc0__vf19(uint64_t a1, struct s_142cda9f0_1 *a2)
{
    struct s_142cda9f0_32 *v1;
    struct s_142cda9f0_33 *v2;
    struct s_142cda9f0_34 *v3;
    struct s_142cda9f0_35 *v4;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_142cda9f0_33 *)sub_144ef6310(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142cda9f0_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 != NULL) {
        v4 = (struct s_142cda9f0_35 *)sub_140f371e0(v3->f0x88_32);
        if (v4 != NULL && v4->f0x2b58_32 == 1) {
            sub_142f51bc0(v4); return;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c7d5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/physics/physics_142086790.h"
#include "americas/src/sub_story/game/physics/physics_142086800.h"
#include "americas/src/sub_story/game/physics/physics_142086830.h"
#include "americas/src/sub_story/game/physics/physics_1420868a0.h"
#include "americas/src/sub_story/game/physics/physics_1420868d0.h"
#include "americas/src/sub_story/game/physics/physics_142086910.h"
#include "americas/src/sub_story/game/physics/physics_142086940.h"
#include "americas/src/sub_story/game/physics/physics_142086980.h"
#include "americas/src/sub_story/game/physics/physics_142086a60.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_14653d5e0 *class_14653d5e0::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint64_t local_48;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_14653d5e0_vtbl *)((void *)&g_14653d5e0));
    this->f0x28_64 = (uint64_t)a2;
    v1 = sub_1450caf90(a2, ((char *)((void *)this)) + 40);
    v2 = ((char *)((void *)this)) + 48;
    this->f0x20_16 = v1;
    sub_14087ac50(((struct class_1464029b0 *)(v2)));
    v3 = ((char *)((void *)this)) + 160;
    ((struct class_14653d510 *)((struct class_14653d510 *)v3))->ctor();
    v4 = ((char *)((void *)this)) + 320;
    ((struct class_14653d4c0 *)((struct class_14653d4c0 *)v4))->ctor();
    v5 = ((char *)((void *)this)) + 512;
    ((struct class_14653d470 *)((struct class_14653d470 *)v5))->ctor();
    v6 = ((char *)((void *)this)) + 784;
    ((struct class_14653d410 *)((struct class_14653d410 *)v6))->ctor();
    v7 = ((char *)((void *)this)) + 1152;
    ((struct class_14653d560 *)((struct class_14653d560 *)v7))->ctor();
    v8 = ((char *)((void *)this)) + 1360;
    local_48 = (uint64_t)v8;
    ((struct class_14653d5b0 *)((struct class_14653d5b0 *)v8))->ctor();
    this->f0x610_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1536) = 0;
    this->f0x618_64 = 0x20ffffffff;
    this->f0x620_32 = 0;
    this->f0x624_8 = 0;
    this->f0x651_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1584) = v256(0, 0, 0, 0);
    sub_14087a050(((struct s_1401013c0_1 *)(v2)), a2);
    sub_142086910(v3, a2);
    sub_142086910(v4, a2);
    sub_1420868a0(v5, a2);
    sub_142086800(v6, a2);
    sub_142086910(v7, a2);
    sub_142086910(v8, a2);
    return this;
}

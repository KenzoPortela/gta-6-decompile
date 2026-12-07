#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2c110.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/script/script_14487ac00.h"
#include "americas/src/sub_story/game/physics/physics_1459fe720.h"

uint128_t class_1466899e0::vf54(uint64_t a2, uint32_t a3)
{
    struct s_145f2c110_32 *v1;

    v1 = (struct s_145f2c110_32 *)this->f0x8_64;
    if (v1->f0x130_32 == 1) {
        if ((uint32_t)(uint8_t)sub_14487ac00(v1->f0x74_32, ((void *)(v1->f0x78_64))) << 3 == a3) {
            sub_1459fe720(this);
        }
    }
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x7fc000007fc00000;
    return u128(0x7fc000007fc00000, 0x7fc000007fc00000);
}

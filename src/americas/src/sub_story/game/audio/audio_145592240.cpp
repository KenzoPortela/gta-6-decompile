#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145592240.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/audio/audio_144fcee50.h"

int8_t class_14659fc90::vf56(uint64_t a2, struct s_14100aec0_32 *a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x430_32;
    v2 = ((char *)((void *)this)) + ((int64_t)v1 << 3);
    v3 = sub_144f836d0(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(*(uint64_u *)(((char *)(v2)) + 40))));
    this->f0x430_32 = v1 + 1;
    *(uint64_u *)(((char *)(v2)) + 48) = v3;
    sub_144fcef20(((struct class_14659ef10 *)(this)), __noarg, a3);
    return 1;
}

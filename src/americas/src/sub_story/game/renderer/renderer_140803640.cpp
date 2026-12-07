#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140803640.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/physics/physics_14523ced0.h"
#include "americas/src/sub_story/game/physics/physics_1453e8d30.h"

uint64_t class_146622660::vf40(void *a2)
{
    v256_t v1, v3;
    void *v2, *v4;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    v1 = *(v256_u *)a2;
    v2 = ((char *)((void *)this)) + 144;
    *(v256_u *)(((char *)((void *)this)) + 176) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)v2 = v1;
    local_58 = *(uint128_t *)(((char *)(a2)) + 64);
    this->vt->vf7(this, &local_58);
    local_68 = *(uint128_t *)(((char *)(a2)) + 80);
    this->vt->vf8(this, &local_68);
    v3 = *(v256_u *)(((char *)((void *)this)) + 48);
    v4 = ((char *)((void *)this)) + 96;
    *(v256_u *)&local_48[16] = *(v256_u *)(((char *)((void *)this)) + 64);
    *(v256_u *)local_48 = v3;
    sub_14523ced0(((struct s_140103c40_33 *)(v2)), ((struct s_140103c40_33 *)(local_48)), v4);
    return this->sub_1453e8d30(1, v4, __noarg);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fcee50.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_14004bcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/physics/physics_1420acf30.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

uint64_t class_14659f5d0::vf58(void *a2, struct s_14100aec0_32 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        v2 = *(uint32_u *)(((char *)(sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(v1))))) + 112);
        v3 = sub_14004bcd0(((struct s_14004bcd0_0 *)(sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(*(uint64_u *)a2))))));
        v4 = this->f0x40_64;
        v5 = v4 > v3 ? v4 : v3;
        this->f0x28_64 = (-v5 & (v5 + this->f0x28_64 - 1)) + v2;
        this->f0x30_64 = this->f0x30_64 + 1;
    }
    return sub_144fceed0(((struct class_14659ef10 *)(this)), a2, a3);
}

uint64_t sub_144fceed0(struct class_14659ef10 *a1, void *a2, struct s_144fcef20_2 *a3)
{
    uint64_t rax;
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    rax = (uint64_t)a1->vt->vf56;
    if (__builtin_expect(!!(rax != (uint64_t)sub_144f6f700), 0)) {
        if (rax != (uint64_t)sub_144fcef20) {
            return ((fn_t)rax)(a1, v1, a3, sub_144fcef20);
        }
        rax = ((int8_t (*)(FD_ANYARGS))sub_144fcef20)(a1, __noarg, a3, 32);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_144fcef20(struct class_14659ef10 *a1, uint64_t a2, struct s_144fcef20_2 *a3)
{
    uint64_t v1;
    struct s_144fcef20_32 *v2;

    v1 = (uint64_t)a1->vt->vf2;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e89130), 0)) {
        v2 = (struct s_144fcef20_32 *)a3->f0x8_64;
        ((fn_t)v1)(a1, a1->f0x8_64 + v2->f0x10_64, a3, v2);
    }
    return 1;
}

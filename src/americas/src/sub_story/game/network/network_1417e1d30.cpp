#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417e1d30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146609ef0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1417e1d30_32 *v1;
    struct s_1417e1e50_0 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint32_t local_14;

    v1 = (struct s_1417e1d30_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_1417e1e50_0 *)((void * (*)(FD_ANYARGS))sub_144fa4e80)(v1->f0x9c_32, 28);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    local_14 = 0;
    v3 = this->f0x14_32;
    if (((v3 != 0) & (((uint8_t)v3 & 1) == 0)) == 0) {
        v4 = sub_1417e1e50(v2, 0, &local_14);
        if (__builtin_expect(!!((uint8_t)v4 != 0 && local_14 != 0), 0)) {
            return 1;
        }
        v5 = this->f0x14_32;
    } else {
        v5 = v3;
    }
    if (((v5 != 0) & (((uint8_t)v5 & 2) == 0)) == 0) {
        v4 = sub_1417e1e50(v2, 1, &local_14);
        if (__builtin_expect(!!((uint8_t)v4 != 0 && local_14 != 0), 0)) {
            return 1;
        }
        v5 = this->f0x14_32;
    }
    if (((v5 != 0) & (((uint8_t)v5 & 4) == 0)) == 0) {
        v4 = sub_1417e1e50(v2, 2, &local_14);
        if (__builtin_expect(!!((uint8_t)v4 != 0 && local_14 != 0), 0)) {
            return 1;
        }
        v5 = this->f0x14_32;
    }
    if (__builtin_expect(!!(((v5 != 0) & (((uint8_t)v5 & 8) == 0)) == 0), 0)) {
        v4 = sub_1417e1e50(v2, 3, &local_14);
        if (__builtin_expect(!!((uint8_t)v4 != 0 && local_14 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1417e1e50(struct s_1417e1e50_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    struct s_1417e1e50_0 *v1;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_1417e1e50_0 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        rax = sub_1440cac70(v1, a2, a3);
        a1 = v1;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

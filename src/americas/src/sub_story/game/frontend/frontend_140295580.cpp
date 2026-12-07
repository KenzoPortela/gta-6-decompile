#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140295580.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"

uint64_t class_146535930::vf64(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint64_t v5, v6;
    uint128_t v7, v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a9;
    v4 = a8;
    v5 = a7;
    local_d8 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)v1;
    local_68 = *(uint128_t *)v2;
    local_78 = 0;
    local_88 = *(uint128_t *)a4;
    v6 = this->vt->vf62(this, a2, &local_d8, &local_88, &local_78, &local_68, &local_58, v5, 0, v4, v3);
    if ((uint8_t)v6 != 0) {
        v7 = local_d8;
        local_98 = *(uint128_t *)v1;
        local_a8 = *(uint128_t *)v2;
        v8 = *(uint128_t *)a4;
        local_c8 = v7;
        local_b8 = v8;
        v6 = this->vt->vf63(this, a2, &local_c8, &local_b8, &local_a8, &local_98, v5, v4, v3);
    }
    return v6;
}

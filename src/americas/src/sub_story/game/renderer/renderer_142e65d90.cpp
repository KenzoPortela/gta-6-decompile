#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e65d90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_140dd2a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14638d8f0::vf1()
{
    uint16_t v1;
    uint64_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_38)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), ((void *)("warmstart_deepocean.dds")), 23);
    sub_1403c9020(((struct s_140008d40_0 *)(&local_38)));
    local_38 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    v1 = this->f0x10_16;
    if (v1 != this->f0x12_16) {
        v2 = v1;
    } else {
        sub_142e65e50(((struct s_140dd2a90_0 *)(((char *)((void *)this)) + 8)), (uint64_t)v1 + 16, v1);
        v2 = this->f0x10_16;
    }
    this->f0x10_16 = v2 + 1;
    sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v2 << 4) + this->f0x8_64)), ((struct s_140008d40_0 *)(&local_38)));
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_38,   &v3);
    return v3;
}

struct class_14659e650 *class_14638d8f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a453e8));
}

void sub_142e65e50(struct s_142e65e50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1403c9020_0 *v1, *v3, *v13;
    uint64_t v2, v4, v5, v6, v9, v11, v14;
    void *v7, *v8;
    struct s_1401bd1f0_0 *v10;
    uint16_t v12;

    v1 = (struct s_1403c9020_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (struct s_1403c9020_0 *)sub_144d9c140(512, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        do {
            v7 = ((char *)((void *)v3)) + v6;
            if (v7 != NULL) {
                v8 = ((char *)((void *)v1)) + v6;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v9 = v4 << 4;
        v10 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + v9));
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                sub_1401bd1f0(v10, 0, 0);
            }
            v10 = ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint32_t)v12 << 4;
        do {
            sub_1403c9020(v13);
            v13 = ((struct s_140008d40_0 *)(((char *)((void *)v13)) + 16));
            v14 = v14 - 16;
        } while (v14 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

uint64_t class_14638d8d0::vf1()
{
    uint16_t v1;
    uint64_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_38)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), ((void *)("deepocean.dds")), 13);
    sub_1403c9020(((struct s_140008d40_0 *)(&local_38)));
    local_38 = local_28;
    local_28 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_28)));
    v1 = this->f0x10_16;
    if (v1 != this->f0x12_16) {
        v2 = v1;
    } else {
        sub_142e65e50(((struct s_140dd2a90_0 *)(((char *)((void *)this)) + 8)), (uint64_t)v1 + 16, v1);
        v2 = this->f0x10_16;
    }
    this->f0x10_16 = v2 + 1;
    sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v2 << 4) + this->f0x8_64)), ((struct s_140008d40_0 *)(&local_38)));
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(&local_38,   &v3);
    return v3;
}

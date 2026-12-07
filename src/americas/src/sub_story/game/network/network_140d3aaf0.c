#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3aaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_143df6e20.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

struct s_140aeb590_16 *sub_140d3aaf0(struct s_140d3aaf0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_140d3aaf0_32 *v2;
    struct s_140aeb590_16 *v5;
    uint64_t local_10;

    v2 = *(ptr_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_140d3aaf0_32 *)local_10;
        }
    }
    v5 = (struct s_140aeb590_16 *)sub_140d3ab70(v2->f0x10_64);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_140aeb590_16 *sub_140d3ab70(uint64_t a1)
{
    void *v1;
    uint64_t v2, v6;
    struct s_140aeb590_16 *v3;
    bool v4;
    uint32_t v5;

    v1 = (void *)(((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
    v2 = sub_140d3ac30(a1);
    v3 = (struct s_140aeb590_16 *)sub_140aeb590((uint32_t)v2, (uint32_t)v2, v1);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_145171ec0(v3);
    }
    if ((uint32_t)v2 != 0) {
        v6 = (uint32_t)v2 * *(uint16_u *)(v1 + 112);
        memcpy((void *)v3 + 40, sub_140d3ac00(v1), v6);
    }
    if (!v4) {
        sub_145171ef0(v5);
    }
    return v3;
}

void *sub_140d3ac00(struct s_140d3ac00_0 *a1)
{
    struct s_140d3ac00_32 *v1;
    uint32_t v2;

    if (a1->f0x30_32 == 0) {
        return NULL;
    }
    v1 = (struct s_140d3ac00_32 *)a1->f0x50_64;
    v2 = *(uint32_u *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_143df6e20(v2);
    }
    return (void *)(v2 + v1->f0xf0_64);
}

int32_t sub_140d3ac30(uint64_t a1)
{
    uint64_t v1;

    v1 = ((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    if ((*(uint8_t *)(v1 + 108) & 0x18) == 0) {
        return 0;
    }
    return *(uint32_u *)(v1 + 48);
}

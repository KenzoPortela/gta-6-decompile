#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f99090.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int32_t sub_141f99090(struct s_141f99090_0 *a1, void *a2)
{
    struct s_14534beb0_0 *v1;
    struct s_14534beb0_0 *v2;
    struct s_14534beb0_0 *v3;
    struct s_14534beb0_0 *v4;
    struct s_14534beb0_0 *v5;
    struct s_14534beb0_0 *v6;
    struct s_14534beb0_0 *v7;

    v1 = (struct s_14534beb0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (sub_14534beb0(v1) == (uint64_t)a2) {
            return 0;
        }
    }
    v2 = (struct s_14534beb0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        if (sub_14534beb0(v2) == (uint64_t)a2) {
            return 1;
        }
    }
    v3 = (struct s_14534beb0_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        if (sub_14534beb0(v3) == (uint64_t)a2) {
            return 2;
        }
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x30_64;
    if (v4 != NULL) {
        if (sub_14534beb0(v4) == (uint64_t)a2) {
            return 3;
        }
    }
    v5 = (struct s_14534beb0_0 *)a1->f0x40_64;
    if (v5 != NULL) {
        if (sub_14534beb0(v5) == (uint64_t)a2) {
            return 4;
        }
    }
    v6 = (struct s_14534beb0_0 *)a1->f0x50_64;
    if (v6 != NULL) {
        if (sub_14534beb0(v6) == (uint64_t)a2) {
            return 5;
        }
    }
    v7 = (struct s_14534beb0_0 *)a1->f0x60_64;
    if (v7 != NULL) {
        if (sub_14534beb0(v7) == (uint64_t)a2) {
            return 6;
        }
    }
    return 0xffffffff;
}

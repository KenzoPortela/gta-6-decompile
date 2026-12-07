#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/network/network_145229600.h"

int32_t class_1461a9480::vf9()
{
    uint64_t v1, v3, v5;
    struct s_14031f840_0 *v2;
    uint32_t v4;

    v1 = sub_145229600(this->f0x22_8);
    v2 = (struct s_14031f840_0 *)this->f0x50_64;
    v3 = sub_14031f840(v2);
    if (((uint8_t)v1 | (uint8_t)v3) != 1) {
        v4 = 0;
    } else {
        v5 = sub_14031f860(((struct s_14031f860_0 *)(v2)));
        v4 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((((uint8_t)v3 ^ 1) & (uint8_t)sub_14031f820(((struct class_1461ade80 *)(this->f0x10_64)))) | (uint8_t)v5);
    }
    return v4;
}

int8_t sub_14031f820(struct s_14031f820_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x10_32 == 2;
    } else {
        v1 = 1;
    }
    return v1;
}

int32_t sub_14031f840(struct s_14031f840_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x118_8);
}

int32_t sub_14031f860(struct s_14031f860_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140299090(((void *)(a1->f0x108_64)));
}

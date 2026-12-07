#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141998390.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998580.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4180.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"

uint64_t sub_141998390(void *a1, struct s_141998580_0 *a2, struct s_141998390_2 *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = a3->f0x28_8;
    v2 = sub_1419983f0(a2, &local_20, a1 + 16, a3, a4);
    if ((uint8_t)v2 != 0) {
        v2 = sub_1419984e0(local_20);
        if (v1 != 0) {
            return sub_1422e4460(a2, a4, a4);
        }
    }
    return v2;
}

int32_t sub_1419983f0(struct s_141998580_0 *a1, void *a2, struct s_141998470_0 *a3, struct s_141998470_1 *a4, uint32_t a5)
{
    uint64_t rdi;
    uint32_t v1, v3;
    struct s_140b844a0_0 *v2;

    v1 = a5;
    v2 = (struct s_140b844a0_0 *)sub_141998460(a3, a4, (void *)a1 + 424);
    *(ptr_u *)a2 = v2;
    if (v2 != NULL) {
        v3 = (rdi & 0xffffffffffffff00) | 1;
        sub_140b844a0(v2, 1);
        if ((uint8_t)sub_141998580(a1, *(uint64_u *)a2, v1) != 0) {
            return v3;
        }
        sub_1406b9a90(*(uint64_u *)a2);
        *(uint64_u *)a2 = 0;
    }
    return 0;
}

uint64_t sub_141998460(struct s_141998470_0 *a1, struct s_141998470_1 *a2, void *a3)
{
    return sub_141998470(a1, a2, a3);
}

struct s_14105b8c0_0 *sub_141998470(struct s_141998470_0 *a1, struct s_141998470_1 *a2, uint64_t a3)
{
    struct s_14105b8c0_0 *v1;
    struct s_14105bca0_1 *v2;
    uint8_t local_25;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = a2->f0x20_32;
    sub_14230e990(a1, &local_24, &local_20, &local_25, a3);
    v1 = (struct s_14105b8c0_0 *)local_20;
    if (v1 == NULL) {
        return v1;
    }
    if (local_25 == 0) {
        sub_14195c2a0(a1->f0x0_64, a1->f0x8_16, v1);
    }
    v2 = (struct s_14105bca0_1 *)a2->f0x18_64;
    if (v2 != NULL) {
        sub_14105b8c0(v1, 0, v2);
    }
    return v1;
}

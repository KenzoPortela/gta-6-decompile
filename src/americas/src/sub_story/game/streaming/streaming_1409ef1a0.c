#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef1a0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_1454165d0.h"

void sub_1409ef1a0(struct s_1409ef1a0_0 *a1, struct s_1409ef1e0_1 *a2)
{
    a1->f0x59_8 = 1;
    if ((uint8_t)sub_1409ef1e0(a1, a2) != 0) {
        return;
    }
    sub_1408f9d30((void *)a1 + 8, a2); return;
}

int8_t sub_1409ef1e0(struct s_1409ef1e0_0 *a1, struct s_1409ef1e0_1 *a2)
{
    uint128_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint8_t v6;
    uint8_t local_90[104];

    if ((~a1->f0x58_8 & 0x44) != 0) {
        return 0;
    }
    v1 = *(uint128_u *)a2;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)a1->f0xc_32 - 1;
    do {
        if ((int32_t)v3 < 0) {
            return 0;
        }
        v4 = (uint64_t)((uint32_t)v3 & 0x7fffffff) * 216;
        v5 = v2 + v4;
        v3 = v3 - 1;
    } while (v1 != *(uint128_u *)v5);
    if (a2->f0x30_32 >= *(uint32_u *)(v5 + 48)) {
        v6 = *(uint8_t *)(v5 + 71);
        sub_1454165d0(local_90, v5 + 104, 0);
        sub_1408fa050(a1->f0x10_64 + v4, a2, local_90, v6);
        sub_142ec2970(v4 + a1->f0x10_64, (void *)a2 + 208);
        ((uint64_t (*)(FD_ANYARGS))sub_144fa9910)(local_90,   &v2);
    }
    a1->f0x59_8 = 1;
    return 1;
}

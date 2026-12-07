#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149dcc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

int8_t sub_14149dcc0(struct s_14149dcc0_0 *a1, struct s_14149dcc0_1 *a2)
{
    struct s_14149dcc0_33 *v1;
    uint64_t v2, v4, v5, v7;
    uint32_t v3, v6;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[4];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14149dcc0_33 *)sub_145086440(*(uint32_u *)(a2->f0x2f8_64 + 16), local_44, 12);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0xc_16 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        sub_144dd3330(*(uint32_u *)((void *)a1 + (v2 << 2) + 16), &local_48);
        v3 = local_48;
        v4 = sub_144dd3550(sub_144ddb100(2), v3, 7);
        if (v1->f0x60_8 == 0) goto continue_b8;
        v5 = 0;
        do {
            sub_144dd3330(*(uint32_u *)((void *)v1 + (v5 << 3) + 100), &local_4c);
            v6 = local_4c;
            v7 = sub_144dd3550(sub_144ddb100(2), v6, 7);
            if (v4 == v7) {
                return 1;
            }
            v5 = v5 + 1;
        } while (v5 < v1->f0x60_8);
    continue_b8:
        v2 = v2 + 1;
        if (v2 >= a1->f0xc_16) {
            return 0;
        }
    }
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b48d0.h"

uint64_t sub_14005aef0(void *a1, uint8_t a2, struct s_14005aef0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8;
    struct s_14005aef0_32 *v4;
    struct s_14005aef0_33 *v5;
    struct s_14005aef0_34 *v6;
    uint8_t local_68[40];
    uint8_t local_40[8];

    sub_1455b48d0(a1, local_40, a2);
    v1 = *(uint32_u *)&local_40[4];
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)local_68 + ((uint64_t)v1 << 3) + 40;
    v3 = (uint64_t)local_40;
    do {
        v3 = v3 + 8;
        v4 = *(ptr_u *)v3;
        v5 = (struct s_14005aef0_33 *)v4->f0x6f8_64;
        for (;;) {
            if (v5 == NULL) break;
            v6 = (struct s_14005aef0_34 *)v5->f0x8_64;
            if (v6->f0x14_8 != 34) goto continue_b8;
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                v4 = (struct s_14005aef0_32 *)((fn_t)v8)(v6);
            } else {
                v4 = (struct s_14005aef0_32 *)((fn_t)v8)(v7, v6);
            }
        continue_b8:
            v5 = (struct s_14005aef0_33 *)v5->f0x28_64;
        }
    } while (v3 != v2);
    return (uint64_t)v4;
}

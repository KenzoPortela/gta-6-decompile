#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c80590.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

void sub_141c80590(struct s_141c80590_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v11;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14;
    struct s_144fa9920_0 *v10;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b7;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 8;
                v9 = v7 + 16;
                v10 = *(ptr_u *)v9;
                v11 = v7 + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 216;
                    for (;;) {
                        sub_144fa98f0(v10);
                        v14 = v13 - 216;
                        local_48 = v14;
                        if (v13 != 216) {
                            v10 = (void *)v10 + 216;
                            v13 = v14;
                        } else {
                            break;
                        }
                    }
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b7:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

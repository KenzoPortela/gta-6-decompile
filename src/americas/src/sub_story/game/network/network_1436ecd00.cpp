#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ecd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/text/text_141fddbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/scene/scene_142e06fa0.h"
#include "americas/src/sub_story/game/network/network_1436ecbb0.h"

int32_t class_1464a90c0::vf50(void *a2)
{
    struct s_142e06fa0_0 *v1;
    uint32_t v2, v3, v6, v7, v8;
    uint64_t v4;
    struct s_1436ecd00_32 *v5;

    v1 = (struct s_142e06fa0_0 *)this->f0xee0_64;
    if (v1 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    if ((uint32_t)sub_141fddbe0(v1) == 0) {
        return 807;
    }
    v2 = this->f0xee8_32;
    if ((uint32_t)sub_142e06fa0(v1, v2) == 2) {
        v3 = this->f0x9b8_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                        v8 = v2;
                        if (v8 == -1) {
                            return 807;
                        }
                        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
                    }
                }
            }
        }
    }
    sub_1436ecbb0(this);
    v8 = this->f0xee8_32;
    if (v8 != -1) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    return 807;
}

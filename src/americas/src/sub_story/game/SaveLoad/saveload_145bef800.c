#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bef800.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140604e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/network/network_141dea310.h"
#include "americas/src/sub_story/game/peds/peds_142dbe8f0.h"

void sub_145bef800(struct class_146395130 *a1, uint8_t a2)
{
    struct s_145bef800_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v12;
    void *v3, *v4, *v10;
    struct s_145bef800_33 *v6;
    uint64_t v11;

    v1 = (struct s_145bef800_32 *)sub_140604ec0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = v3 + ((uint64_t)v2 << 3);
    do {
        v5 = *(uint32_u *)v3;
        v6 = (struct s_145bef800_33 *)sub_140604e50(*(uint64_u *)&g_14a922bd8, v5);
        if (v6 == NULL) goto continue_b14;
        v7 = v6->f0x14_32;
        if (v7 == 0) {
            v8 = v5;
        } else {
            sub_141dea310(v7, v6->f0x10_32, 0, a2);
            v8 = *(uint32_u *)v3;
        }
        v9 = v6->f0x4_32;
        if (v9 == 0) goto continue_b14;
        v10 = (void *)v6->f0x8_64;
        v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3);
        for (;;) {
            if (*(uint32_u *)v10 == v8) break;
            if (v11 == 12) goto continue_b14;
            v10 = v10 + 12;
            v11 = v11 - 12;
        }
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 == 0) goto continue_b14;
        if ((uint8_t)sub_140b7cb40(v8) == 0) {
            sub_141dea310(v12, v6->f0x10_32, *(uint32_u *)(v10 + 8), a2);
        }
    continue_b14:
        v3 = v3 + 8;
    } while (v3 != v4);
    return;
}

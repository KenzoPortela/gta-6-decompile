#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425abc60.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/streaming/streaming_141947630.h"
#include "americas/src/sub_story/game/streaming/streaming_1419804f0.h"
#include "americas/src/sub_story/game/audio/audio_145503bf0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

void sub_1425abc60(struct s_1425abc60_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint8_t local_78[64];

    v1 = sub_141947670(a1, a2);
    if ((uint32_t)v1 == -1) {
        if (a4 == 0) {
            return;
        }
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1425abd30(a1, (uint32_t)v1, a3);
        if (a4 == 0) goto L_b8;
    }
    sub_145534890(local_78, "%sCommon", a2);
    v3 = (uint32_t)sub_141947670(a1, local_78);
    if (v3 != -1) {
        if ((v2 | (uint8_t)sub_1425abd30(a1, v3, a3)) != 0) {
            v4 = v3;
            goto L_b9;
        }
        return;
    }
L_b8:
    if (v2 == 0) {
        return;
    }
    v4 = 0xffffffff;
L_b9:
    sub_145503bf0(a1);
    sub_1419804f0(a1->f0xac_32, (uint32_t)v1, a3);
    sub_1419804f0(a1->f0xac_32, v4, a3);
    return;
}

int8_t sub_1425abd30(struct s_1425abd30_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (a1->f0x60_16 <= (int32_t)a2) {
        return 0;
    }
    v1 = (uint32_t)a2;
    v2 = (void *)a1->f0x58_64;
    v3 = v1 * 248;
    if (*(uint8_t *)(v2 + v3 + 241) == (uint8_t)a3) {
        return 0;
    }
    if ((uint8_t)a3 == 0) {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            ((fn_t)v4)(v1, a2, a3);
            a3 = (uint32_t)a3;
            v2 = (void *)a1->f0x58_64;
        }
    }
    *(uint8_t *)(v2 + v3 + 241) = a3;
    return 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141171770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218f82d.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218f85f.h"

int8_t sub_141171770(struct s_141171770_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3;

    v1 = a5;
    if (a2 == NULL || a3 == 0 || a4 == 0 || v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        if ((uint8_t)sub_14062f270(v3) != 0) {
            v2 = 0;
        } else {
            v4 = sub_1411717f8(6, 3, a2, (uint32_t)a3, a4, (uint32_t)v1, *(uint64_u *)v3, 8368);
            v2 = (uint32_t)v4 == 0;
        }
    }
    return v2;
}

int32_t sub_1411717f8(uint32_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    int32_t v1;
    struct s_142173247_0 *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    bool v6;
    uint32_t local_ac;
    uint8_t local_a8[104];

    v1 = a6;
    v2 = (struct s_142173247_0 *)a7;
    v3 = a8;
    if (((v3 == 0) | ((v2 == NULL) | (v1 == 0) | ((a5 == 0) | ((a4 == 0) | (a3 == NULL))))) != 0) {
        return 0xffffff53;
    }
    if ((int32_t)sub_14216e780(a2, v2, v3) < v1) {
        return 0xffffff53;
    }
    v4 = sub_14218f82d(a1);
    v5 = v4;
    if ((int32_t)v4 < 0) {
        return v5;
    }
    v6 = a2 != 3;
    local_ac = v6 ? (uint32_t)v4 : (uint32_t)v4 + 36;
    v7 = sub_14218fc97(a1, a3, a4, local_a8, (uint32_t)v4);
    if ((uint32_t)v7 != 0) {
        return v7;
    }
    if (!v6) {
        v7 = sub_14216e99a(a1, local_a8, (uint32_t)v4, &local_ac);
        if ((uint32_t)v7 != 0) {
            return v7;
        }
        v5 = local_ac;
    }
    v7 = sub_14216e7b5(a1, a2, local_a8, v5, a5, v1, v2, v3);
    return v7;
}

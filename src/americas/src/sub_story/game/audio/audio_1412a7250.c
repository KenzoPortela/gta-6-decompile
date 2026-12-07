#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a7250.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

int32_t sub_1412a7250(void *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    return sub_1412a7290(a1 + (int64_t)a2 * 1224, a3, a4, a5, a6);
}

int32_t sub_1412a7290(void *a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint32_t local_3c;

    if (__builtin_expect(!!(a3 < 0), 0)) {
        v1 = 0;
    } else {
        v2 = a5;
        v3 = a1 + 1184;
        sub_140004b40(v3);
        if (__builtin_expect(!!((uint32_t)sub_1412a7340(a1, a2) < v2), 0)) {
            v1 = 0;
        } else {
            local_3c = 0;
            v4 = (void *)sub_144e5b320(a1, a2, &local_3c);
            v1 = (uint32_t)sub_1412a7350(a1, a2, v4, local_3c, a3, a4, v2);
        }
        sub_144d9dab0(v3);
    }
    return v1;
}

int32_t sub_1412a7340(void *a1, uint32_t a2)
{
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 1152);
}

int8_t sub_1412a7350(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v8, v13, v14;
    uint64_t v5, v6, v7, v12;
    void *v9, *v10, *v11;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 == 0) {
        v4 = 0;
    } else {
        v5 = a4;
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        v8 = v2;
        v4 = 0;
        do {
            v9 = a3 + v7;
            v10 = v9 + 20;
            if (*(uint32_u *)v10 != 0) goto continue_b3;
            v11 = v9 + 16;
            if (*(uint32_u *)v11 != -1) goto continue_b3;
            *(uint32_u *)v11 = v1;
            *(uint32_u *)v10 = v8;
            v12 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 1152;
            v13 = *(uint32_u *)v12;
            if (v13 != 0) {
                *(uint32_u *)v12 = v13 - 1;
            }
            v14 = v4 + 1;
            if (v14 == v3) {
                return v3 == v3;
            }
            v8 = v8 + 1;
            v4 = v14;
        continue_b3:
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    return v4 == v3;
}

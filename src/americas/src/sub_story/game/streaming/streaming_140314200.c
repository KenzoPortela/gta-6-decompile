#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140314200.h"

int32_t sub_140314200(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_6c;
    uint8_t local_68[32];

    v1 = a5;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = a3;
    *(uint32_u *)&local_68[20] = (uint32_t)(a3 >> 32);
    *(uint64_u *)&local_68[24] = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)ReadFile;
        v4 = v1;
        v2 = 0;
        do {
            local_6c = 0;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(a2, a4, v4, &local_6c, local_68)   == 0) {
                v5 = (uint32_t)GetLastError();
                if (v5 == 6) {
                    return 0xffffffff;
                }
                if (v5 == 38 || v5 == 87) {
                    return v2;
                }
                Sleep(1);
            } else {
                v6 = local_6c;
                if (v6 == 0) {
                    return v2;
                }
                a3 = a3 + v6;
                *(uint64_u *)&local_68[16] = a3;
                v4 = v4 - v6;
                a4 = a4 + v6;
                v2 = v2 + v6;
            }
        } while (v4 != 0);
    }
    return v2;
}

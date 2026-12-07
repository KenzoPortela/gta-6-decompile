#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9160.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"

int8_t class_146629d10::vf9(uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v7, v8;
    uint8_t v3;
    void *v6;

    v1 = this->f0x128_32;
    v2 = 0;
    v3 = 1;
    for (;;) {
        if (!((v1 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_1406c9179;
        v4 = v2 << 5;
        v5 = *(uint32_u *)(g_149e2cc54 + v4);
        if (v5 == 0) goto continue_1406c9179;
        v6 = *(ptr_u *)(g_149e2cc58 + v4);
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v6)) + v8) == a2) {
                return v3 & 1;
            }
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
    continue_1406c9179:
        v3 = v2 < 19;
        if (v2 == 19) break;
        v2 = v2 + 1;
    }
    return v3 & 1;
}

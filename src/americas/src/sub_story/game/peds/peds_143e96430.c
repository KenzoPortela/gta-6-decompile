#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_143e96430(uint8_t a1, uint8_t a2)
{
    uint64_t r8;
    struct s_143e96430_32 *v1;
    void *v2;
    uint32_t v3, v7;
    uint8_t v4, v5, v6, v9, v10, v11, v12;
    uint64_t v8;

    v1 = (struct s_143e96430_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(sub_144da6540(v1->f0x9c_32) + 4224);
    v3 = *(uint32_u *)&g_146dd59cc * 0x343fd + 0x269ec3;
    *(uint32_u *)&g_146dd59cc = v3;
    v4 = ((uint8_t)v3 >> 1) & 3;
    v5 = rol8(rol8(shl8(223, v4 ^ 7) | lshr8(111, v4), 4), (uint8_t)(v4 + 1));
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v6 = ror8(*(uint8_t *)(v2 + 267), 1);
        v7 = (r8 & 0xffffffffffffff00) | v6;
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | (v6 & 3);
        v9 = v8 + 1;
        v10 = rol8(rol8(*(uint8_t *)(v2 + 266) ^ v6, 4), v9) | ~v5;
    } else {
        v11 = ror8(*(uint8_t *)(v2 + 267), 1);
        v7 = (r8 & 0xffffffffffffff00) | v11;
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | (v11 & 3);
        v9 = v8 + 1;
        v10 = rol8(rol8(*(uint8_t *)(v2 + 266) ^ v11, 4), v9) & v5;
    }
    v12 = rol8(v10, 4);
    *(uint8_t *)(v2 + 266) = (shl8(v12, ((uint8_t)v8 ^ 7) & 0x1f) | lshr8(v12, v9 & 0x1f)) ^ (uint8_t)v7;
    return;
}

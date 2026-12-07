#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a1be0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"

struct s_1425a1be0_0 *sub_1425a1be0(struct s_1425a1be0_0 *a1, uint64_t a2)
{
    uint64_t r9;
    void *v1;
    uint16_t v2;
    uint8_t v3, v5, v9;
    uint64_t v4, v6, v7, v10;
    uint32_t v8;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0xc_16 = a2;
        return a1;
    }
    v2 = a1->f0xc_16;
    v3 = v2 == 0xffff;
    v4 = (r9 & 0xffffffffffffff00) | v3;
    v5 = (uint32_t)a2 != 0xffff;
    if (__builtin_expect(!!((v5 & v3) != 0), 1)) {
        v6 = 88;
        v7 = v2;
        v8 = a2;
    } else {
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        v9 = v5 | v3;
        v4 = (r9 & 0xffffffffffffff00) | v9;
        if (v9 != 0) {
            a1->f0xc_16 = a2;
            return a1;
        }
        v6 = 96;
        v8 = a2;
    }
    v10 = *(uint64_u *)v1;
    ((fn_t)*(uint64_u *)(v10 + v6))(v1, v10, v7, v4);
    a2 = v8;
    a1->f0xc_16 = a2;
    return a1;
}

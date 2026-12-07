#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414975a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"

void *sub_1414975a0(uint32_t a1, uint64_t a2)
{
    struct s_1414975a0_32 *v1;
    void *v2;
    uint64_t v3, v5;
    int16_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;

    if ((int32_t)a1 < 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149f148e0;
    if ((int32_t)v1->f0x18_32 <= (int32_t)a1) {
        return NULL;
    }
    if (!((*(uint32_u *)(v1->f0x40_64 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1)) {
        return NULL;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (uint64_t)v2 + a1 * v1->f0x28_64;
    if (*(uint64_u *)(v3 + 256) == a2) {
        return (void *)v3;
    }
    v4 = *(uint16_u *)(v3 + 268);
    if (v4 > -1) {
        v5 = sub_1414975a0((uint32_t)v4, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v6 = *(uint16_u *)(v3 + 270);
    if (v6 > -1) {
        v5 = sub_1414975a0((uint32_t)v6, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v7 = *(uint16_u *)(v3 + 272);
    if (v7 > -1) {
        v5 = sub_1414975a0((uint32_t)v7, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v8 = *(uint16_u *)(v3 + 274);
    if (v8 > -1) {
        v5 = sub_1414975a0((uint32_t)v8, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v9 = *(uint16_u *)(v3 + 276);
    if (v9 > -1) {
        v5 = sub_1414975a0((uint32_t)v9, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v10 = *(uint16_u *)(v3 + 278);
    if (v10 > -1) {
        v5 = sub_1414975a0((uint32_t)v10, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v11 = *(uint16_u *)(v3 + 280);
    if (v11 > -1) {
        v5 = sub_1414975a0((uint32_t)v11, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v12 = *(uint16_u *)(v3 + 282);
    if (v12 > -1) {
        v5 = sub_1414975a0((uint32_t)v12, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v13 = *(uint16_u *)(v3 + 284);
    if (v13 > -1) {
        v5 = sub_1414975a0((uint32_t)v13, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v14 = *(uint16_u *)(v3 + 286);
    if (v14 > -1) {
        v5 = sub_1414975a0((uint32_t)v14, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v15 = *(uint16_u *)(v3 + 288);
    if (v15 > -1) {
        v5 = sub_1414975a0((uint32_t)v15, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v16 = *(uint16_u *)(v3 + 290);
    if (v16 > -1) {
        v5 = sub_1414975a0((uint32_t)v16, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v17 = *(uint16_u *)(v3 + 292);
    if (v17 > -1) {
        v5 = sub_1414975a0((uint32_t)v17, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v18 = *(uint16_u *)(v3 + 294);
    if (v18 > -1) {
        v5 = sub_1414975a0((uint32_t)v18, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v19 = *(uint16_u *)(v3 + 296);
    if (v19 > -1) {
        v5 = sub_1414975a0((uint32_t)v19, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v20 = *(uint16_u *)(v3 + 298);
    if (v20 > -1) {
        v5 = sub_1414975a0((uint32_t)v20, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v21 = *(uint16_u *)(v3 + 300);
    if (v21 > -1) {
        v5 = sub_1414975a0((uint32_t)v21, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v22 = *(uint16_u *)(v3 + 302);
    if (v22 > -1) {
        v5 = sub_1414975a0((uint32_t)v22, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v23 = *(uint16_u *)(v3 + 304);
    if (v23 > -1) {
        v5 = sub_1414975a0((uint32_t)v23, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v24 = *(uint16_u *)(v3 + 306);
    if (v24 > -1) {
        v5 = sub_1414975a0((uint32_t)v24, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v25 = *(uint16_u *)(v3 + 308);
    if (v25 > -1) {
        v5 = sub_1414975a0((uint32_t)v25, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v26 = *(uint16_u *)(v3 + 310);
    if (v26 > -1) {
        v5 = sub_1414975a0((uint32_t)v26, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v27 = *(uint16_u *)(v3 + 312);
    if (v27 > -1) {
        v5 = sub_1414975a0((uint32_t)v27, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    v28 = *(uint16_u *)(v3 + 314);
    if (v28 > -1) {
        v5 = sub_1414975a0((uint32_t)v28, a2);
        if (v5 != 0) {
            return (void *)v5;
        }
    }
    return NULL;
}

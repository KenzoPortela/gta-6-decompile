#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140343c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/animation/animation_142ba5e50.h"

int8_t sub_140343c50(struct s_140343c50_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v12;
    bool v2;
    void *v3, *v6, *v13;
    uint64_t v4, v5, v8, v14, v15;
    uint8_t v7, v9, v10, v11;
    uint8_t local_28[12];

    v1 = a1->f0x64_32;
    v2 = v1 == 0;
    if ((v2 & (a3 ^ 1)) != 0) {
        return 0;
    }
    if (!v2) {
        v3 = (void *)a1->f0x68_64;
        v4 = (uint64_t)v1 * 56;
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (*(uint64_u *)(v6 + 24) != (uint64_t)a2) goto continue_b6;
            v7 = *(uint8_t *)(v6 + 41);
            v8 = (rsi & 0xffffffffffffff00) | v7;
            v9 = *(uint64_u *)(v6 + 48) != 0;
            v10 = (uint8_t)(v8 - 5) < 254;
            if (v7 == 5) {
                rsi = v8;
            } else {
                v11 = (*(uint8_t *)(v6 + 40) >> 4) & v9;
                if ((v10 | v11) != 0) {
                    return 1;
                }
                rsi = (rsi & 0xffffffffffffff00) | v11;
            }
        continue_b6:
            v5 = v5 + 56;
        } while (v4 != v5);
    }
    if (a3 == 0) {
        return 0;
    }
    sub_142ba5e50(local_28, a1->f0x10c_32);
    v12 = *(uint32_u *)&local_28[8];
    if (v12 != 0) {
        v13 = *(ptr_u *)local_28;
        v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
        v15 = 0;
        do {
            if (*(uint64_u *)(v13 + v15 + 24) == (uint64_t)a2) {
                v3 = a2;
                return 1;
            }
            v15 = v15 + 40;
        } while (v14 != v15);
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b338b0.h"
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__sputc(FD_ANYARGS);

void *sub_141b338b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v10, v11, v12, v15, v17;
    void *v2, *v4, *v7, *v13, *v14, *v16, *v18, *v19;
    uint32_t v5;
    bool v8;
    uint8_t v9;

    v1 = *(int32_u *)(*(uint64_u *)a1 + 4);
    v2 = a1 + v1;
    v3 = *(uint64_u *)(v2 + 40);
    v4 = *(ptr_u *)(v2 + 72);
    if (v4 != NULL) {
        VCALL(v4, 1)(v4);
        v1 = *(int32_u *)(*(uint64_u *)a1 + 4);
    }
    if ((uint8_t)std__ios_base__good(a1 + v1)   == 0) {
        v5 = 4;
    } else {
        v6 = *(int32_u *)(*(uint64_u *)a1 + 4);
        v7 = *(ptr_u *)(a1 + v6 + 80);
        v8 = v7 == NULL;
        v9 = (v7 == a1) | v8;
        if (v9 == 0) {
            std__basic_ostream_char_struct_std_char_traits_char__flush(v7, v8, v9);
            if ((uint8_t)std__ios_base__good(a1 + *(int32_u *)(*(uint64_u *)a1 + 4))   == 0) {
                v5 = 4;
                goto L_b9;
            }
            v6 = *(int32_u *)(*(uint64_u *)a1 + 4);
        }
        v10 = v3 - a3;
        v11 = (int64_t)v3 < 1 ? 0 : (v3 > a3 ? v10 : 0);
        if (v11 != 0 && (*(uint32_u *)(a1 + v6 + 24) & 0x1c0) != 64) {
            v12 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__sputc;
            for (;;) {
                v13 = a1 + *(int32_u *)(*(uint64_u *)a1 + 4);
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v12))(*(uint64_u *)(v13 + 72), *(uint8_t *)(v13 + 88))   == -1) break;
                if (v10 == 1) {
                    v6 = *(int32_u *)(*(uint64_u *)a1 + 4);
                    v11 = 0;
                    goto L_b6;
                }
                v10 = v10 - 1;
            }
            v11 = v10;
            v5 = 4;
            goto L_b7;
        }
    L_b6:
        v14 = *(ptr_u *)(a1 + v6 + 72);
        if (VCALL(v14, 9)(v14, a2, a3)   == a3) {
            v5 = 0;
        L_b7:
            if (v11 == 0) goto L_b8;
            v15 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__sputc;
            for (;;) {
                v16 = a1 + *(int32_u *)(*(uint64_u *)a1 + 4);
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v15))(*(uint64_u *)(v16 + 72), *(uint8_t *)(v16 + 88))   == -1) break;
                v17 = v11 - 1;
                if (v11 == 1) goto L_b8;
                v11 = v17;
            }
        }
        v5 = 4;
    L_b8:
        *(uint64_u *)(a1 + *(int32_u *)(*(uint64_u *)a1 + 4) + 40) = 0;
    }
L_b9:
    v18 = a1 + *(int32_u *)(*(uint64_u *)a1 + 4);
    std__basic_ios_char_struct_std_char_traits_char__clear(v18, v5 | *(uint32_u *)(v18 + 16), 0);
    if ((uint8_t)std__uncaught_exception()   == 0) {
        std__basic_ostream_char_struct_std_char_traits_char__Osfx(a1);
    }
    v19 = *(ptr_u *)(a1 + *(int32_u *)(*(uint64_u *)a1 + 4) + 72);
    if (v19 != NULL) {
        VCALL(v19, 2)(v19);
    }
    return a1;
}

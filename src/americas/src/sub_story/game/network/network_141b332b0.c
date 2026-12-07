#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__sputc(FD_ANYARGS);

void *sub_141b332b0(void *a1, void *a2)
{
    int64_t v1, v4, v11, v12, v14, v19;
    uint64_t v2, v7, v13, v18;
    void *v3, *v5, *v8, *v15, *v16, *v20, *v21, *v22;
    uint32_t v6;
    bool v9, v17;
    uint8_t v10;

    v1 = strlen(a2);
    v2 = *(int32_u *)(*(uint64_u *)a1 + 4);
    v3 = a1 + v2;
    v4 = *(uint64_u *)(v3 + 40);
    v5 = *(ptr_u *)(v3 + 72);
    if (v5 != NULL) {
        VCALL(v5, 1)(v5);
        v2 = *(int32_u *)(*(uint64_u *)a1 + 4);
    }
    if ((uint8_t)std__ios_base__good(a1 + v2)   == 0) {
        v6 = 4;
    } else {
        v7 = *(int32_u *)(*(uint64_u *)a1 + 4);
        v8 = *(ptr_u *)(a1 + v7 + 80);
        v9 = v8 == NULL;
        v10 = (v8 == a1) | v9;
        if (v10 == 0) {
            std__basic_ostream_char_struct_std_char_traits_char__flush(v8, v9, v10);
            if ((uint8_t)std__ios_base__good(a1 + *(int32_u *)(*(uint64_u *)a1 + 4))   == 0) {
                v6 = 4;
                goto L_b9;
            }
            v7 = *(int32_u *)(*(uint64_u *)a1 + 4);
        }
        v11 = v4 - v1;
        v12 = v4 < 1 ? 0 : (v4 > v1 ? v11 : 0);
        if ((*(uint32_u *)(a1 + v7 + 24) & 0x1c0) != 64 && v12 > 0) {
            v13 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__sputc;
            v14 = v11 + 1;
            for (;;) {
                v15 = a1 + *(int32_u *)(*(uint64_u *)a1 + 4);
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v13))(*(uint64_u *)(v15 + 72), *(uint8_t *)(v15 + 88))   == -1) goto L_b24;
                v14 = v14 - 1;
                if (v14 <= 1) {
                    v7 = *(int32_u *)(*(uint64_u *)a1 + 4);
                    v12 = 0;
                    break;
                }
            }
        }
        v16 = *(ptr_u *)(a1 + v7 + 72);
        v17 = VCALL(v16, 9)(v16, a2, v1)   != (uint64_t)v1;
        v6 = (uint32_t)v17 << 2;
        if (!v17 && v12 > 0) {
            v18 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__sputc;
            v19 = v12 + 1;
            for (;;) {
                v20 = a1 + *(int32_u *)(*(uint64_u *)a1 + 4);
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v18))(*(uint64_u *)(v20 + 72), *(uint8_t *)(v20 + 88))   == -1) break;
                v19 = v19 - 1;
                if (v19 <= 1) goto L_b8;
            }
        L_b24:
            v6 = 4;
        }
    L_b8:
        *(uint64_u *)(a1 + *(int32_u *)(*(uint64_u *)a1 + 4) + 40) = 0;
    }
L_b9:
    v21 = a1 + *(int32_u *)(*(uint64_u *)a1 + 4);
    std__basic_ios_char_struct_std_char_traits_char__clear(v21, v6 | *(uint32_u *)(v21 + 16), 0);
    if ((uint8_t)std__uncaught_exception()   == 0) {
        std__basic_ostream_char_struct_std_char_traits_char__Osfx(a1);
    }
    v22 = *(ptr_u *)(a1 + *(int32_u *)(*(uint64_u *)a1 + 4) + 72);
    if (v22 != NULL) {
        VCALL(v22, 2)(v22);
    }
    return a1;
}

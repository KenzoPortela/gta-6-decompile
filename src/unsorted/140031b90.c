#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140031b90.h"
#include "unsorted/1400049b0.h"
#include "unsorted/140037a50.h"
#include "unsorted/14010a0c0.h"
#include "unsorted/1450b8960.h"
#include "unsorted/14581ce20.h"

struct s_140031b90_16 *sub_140031b90(struct s_140031b90_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v11, v12, v14, v17, v19;
    uint64_t v5, v8, v13, v16;
    bool v7, v15;
    struct s_140031b90_16 *v18;
    uint8_t local_68[56];

    v1 = (void *)a1->f0x12198_64;
    v2 = *(uint32_u *)v1;
    v3 = v2 & 0xff;
    v4 = (v2 >> 8) & 0xff;
    for (;;) {
        if (v3 <= v4 && !((*(uint32_u *)v1 >> 25) & 1)) {
            v5 = *(uint32_u *)&g_149c3d7ec;
            for (;;) {
                if ((uint32_t)v5 == 0) goto continue_140031bef;
                v6 = *(uint32_u *)&g_149c3d7ec;
                v7 = (uint32_t)v5 == v6;
                *(uint32_u *)&g_149c3d7ec = v7 ? (uint32_t)(v5 - 1) : v6;
                v8 = v7 ? (uint64_t)(uint32_t)v5 : (uint64_t)v6;
                if ((uint32_t)v5 == (uint32_t)v8) {
                    *(uint32_u *)v1 = *(uint32_u *)v1 + 0x10001;
                    break;
                }
                v5 = v8;
            }
        }
        v9 = *(uint32_u *)v1;
        if ((v9 & 0xff) <= ((v9 >> 8) & 0xff)) {
            sub_14581ce20(a1->f0x12188_64);
            v10 = *(uint32_u *)v1;
            v11 = v10 & 0xff;
            v12 = (v10 >> 8) & 0xff;
            while (v11 <= v12) {
                v13 = *(uint32_u *)&g_149c3d7ec;
                for (;;) {
                    if ((uint32_t)v13 == 0) break;
                    v14 = *(uint32_u *)&g_149c3d7ec;
                    v15 = (uint32_t)v13 == v14;
                    *(uint32_u *)&g_149c3d7ec = v15 ? (uint32_t)(v13 - 1) : v14;
                    v16 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
                    if ((uint32_t)v13 == (uint32_t)v16) {
                        *(uint32_u *)v1 = *(uint32_u *)v1 + 0x10001;
                        goto break_b9;
                    }
                    v13 = v16;
                }
                sub_140037a50(v1, 1, 0);
                v17 = *(uint32_u *)v1;
                v11 = v17 & 0xff;
                v12 = (v17 >> 8) & 0xff;
            }
        }
    break_b9:
        v18 = (struct s_140031b90_16 *)sub_1450b8960(a1, a2, a3);
        if (v18 == NULL) {
            sub_14010a2a0(local_68);
            do {
                if ((*(uint32_u *)v1 >> 25) & 1) {
                    sub_14581ce20(a1->f0x12188_64);
                }
                Sleep(1);
                sub_14010a0c0(local_68);
                v18 = (struct s_140031b90_16 *)sub_1450b8960(a1, a2, a3);
            } while (v18 == NULL);
        }
        *(uint32_u *)v1 = *(uint32_u *)v1 + 256;
        v18->f0x18_64 = 0xfffffffffffffffe;
        v18->f0x20_32 = 1;
        *(ptr_u *)a1->f0x121f8_64 = v18;
        a1->f0x121f8_64 = (uint64_t)v18 + 48;
        return v18;
    continue_140031bef:
        sub_140037a50(v1, 1, 1);
        v19 = *(uint32_u *)v1;
        v3 = v19 & 0xff;
        v4 = (v19 >> 8) & 0xff;
    }
}

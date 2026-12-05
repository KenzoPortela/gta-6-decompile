#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc5030.h"
#include "unsorted/140001000.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14047d0d0.h"
#include "unsorted/1404e0560.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140fc51d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f857b0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14505a3a0.h"

void sub_140fc5030(struct s_140fc5030_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint32_t v2, v4, v9, v11;
    uint64_t v3, v7, v8, v12, v13;
    struct s_140fc5030_33 *v5;
    int32_t v6;
    struct s_140fc5030_32 *v10;

    if ((uint32_t)a2 > 20) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    if ((uint32_t)a2 == 11) {
        v2 = a1->f0xf4c_32;
        if (v2 == 11 || v2 == 0 || a4 != 0) {
            v3 = a2;
        } else {
            v4 = *(uint32_u *)(v1 + 156);
            v5 = (struct s_140fc5030_33 *)sub_144f1bf10(v4);
            if (v5 == NULL) {
                *(uint32_u *)sub_14047d150(v4) = v2;
                v3 = a2;
            } else {
                v6 = v5->f0x24_32;
                if (v6 < 1) {
                    v3 = a2;
                } else {
                    v7 = 0;
                    v3 = a2;
                    do {
                        v8 = v5->f0x30_64;
                        if (v8 != 0) {
                            v9 = a1->f0xf4c_32;
                            sub_1405d24e0(v8 + v7, v9);
                            v3 = v9;
                        }
                        v7 = v7 + 192;
                    } while ((uint64_t)(((int64_t)v6 << 6) + ((int64_t)v6 << 7)) != v7);
                }
            }
        }
    } else {
        v3 = a2;
    }
    if ((((uint32_t)a2 != 20) & (((uint32_t)a2 & 0x1d) != 5)) == 0) {
        v10 = (struct s_140fc5030_32 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
        if (v10 != NULL) {
            v11 = v10->f0x10_32;
            if (!((v11 >> 13) & 1)) {
                v10->f0x10_32 = v11 | 0x2000;
                if ((v10->f0x28_64 | v10->f0x18_64) != 0) {
                    ((fn_t)v10->f0x30_64)((void *)v10 + 24, 13);
                    v3 = __clobbered_rdx;
                }
            }
        }
    }
    if ((uint32_t)a2 >= 2 && a1->f0xf4c_32 != (uint32_t)a2) {
        v12 = sub_144eb3550(*(uint32_u *)(v1 + 156));
        if (v12 != 0) {
            sub_14505a960(v12 + 128, 18, *(uint32_u *)&g_14abbef40);
            v3 = 18;
        }
    }
    a1->f0xf4c_32 = a2;
    if ((uint8_t)a3 == 0) {
        v13 = (uint32_t)sub_144f862f0();
    } else {
        v13 = (v3 & 0xffffffffffffff00) | 1;
    }
    sub_140fc51d0(v1, v13); return;
}

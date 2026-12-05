#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c6b20.h"
#include "unsorted/140006180.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140323580.h"
#include "unsorted/145173da0.h"

void class_1465bbed0::vf10(uint64_t a2)
{
    uint32_t v1, v5, v6, v9, v11, v13;
    void *v2;
    uint64_t v3, v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3);
            if ((uint8_t)this->vt->vf5(this, v4)   == 0) {
                this->vt->vf4(this, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = this->f0x20_32;
    for (;;) {
        if ((v5 & 0x1ff0000) == 0) {
            v6 = this->f0x20_32;
            v7 = v5 == v6;
            this->f0x20_32 = v7 ? v5 + 1 : v6;
            if (v5 == v6) {
                this->sub_145173da0();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32))); return;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = this->f0x20_32;
            v10 = v5 == v9;
            this->f0x20_32 = v10 ? v5 + 256 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = this->f0x28_64;
                v13 = v11;
                for (;;) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = this->f0x28_64;
                    } else {
                        v14 = this->f0x28_64;
                        v15 = v12 == v14;
                        this->f0x28_64 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b23;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = this->f0x28_64;
            do {
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v18 = this->f0x28_64;
                v19 = v17 == v18;
                this->f0x28_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b23:
            v5 = v8;
        }
    }
}

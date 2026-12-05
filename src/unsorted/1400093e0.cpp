#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400093e0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400091a0.h"
#include "unsorted/1400091b0.h"
#include "unsorted/140323580.h"
#include "unsorted/1421158d0.h"
#include "unsorted/145121fe0.h"
#include "unsorted/14559da00.h"

int8_t class_14667ab40__vf6(struct class_14667ab40 *self, struct class_14667a940 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint8_t local_78[56];

    if ((self->f0x134_8 & 1) == 0) {
        sub_1421158d0(a2, ((struct s_1400092e0_2 *)(((char *)((void *)self)) + 32)));
        return 1;
    }
    v1 = self->f0x108_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = self->f0x108_32;
            v3 = v1 == v2;
            self->f0x108_32 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_78))->ctor_6(1, 0, &g_14abbebc8);
                *(ptr_u *)local_78 = (void *)&g_14667aca0;
                *(ptr_u *)&local_78[48] = ((char *)((void *)self)) + 288;
                *(ptr_u *)&local_78[8] = ((char *)((void *)self)) + 32;
                ((struct class_14667aca0 *)((struct class_14667aca0 *)local_78))->vf2();
                self->f0x134_8 = self->f0x134_8 & 0xfe;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 264)));
                break;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = self->f0x108_32;
            v6 = v1 == v5;
            self->f0x108_32 = v6 ? v1 + 256 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)self->f0x110_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = self->f0x110_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = self->f0x110_64;
                    } else {
                        v10 = self->f0x110_64;
                        v11 = v8 == v10;
                        self->f0x110_64 = v11 ? v8 + -4294967296 : v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b18;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = self->f0x110_64;
            do {
                *(uint64_u *)local_78 = v13;
                for (; v13 <= 4294967295; v13 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 272, 1, local_78) != 0) goto L_b18;
                }
                v14 = self->f0x110_64;
                v15 = v13 == v14;
                self->f0x110_64 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (*(uint64_u *)local_78 != (uint64_t)v13);
        L_b18:
            v1 = v4;
        }
    }
    sub_1421158d0(a2, ((struct s_1400092e0_2 *)(((char *)((void *)self)) + 32)));
    return 1;
}

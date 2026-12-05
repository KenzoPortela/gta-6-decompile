#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407eba00.h"
#include "unsorted/140003730.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/144f96a30.h"

uint64_t class_146483260::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1407eba00_32 *v1;
    struct s_1407eba60_0 *v2;
    void *v3;

    v1 = (struct s_1407eba00_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v2 = (struct s_1407eba60_0 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = (void *)sub_1407eba60(v2, this->f0x10_32);
            if (v3 != NULL) {
                return VCALL(v3, 6)(v3, a2);
            }
        }
    }
    return 0;
}

void *sub_1407eba60(struct s_1407eba60_0 *a1, uint32_t a2)
{
    struct s_1407eba60_32 *v1;
    uint32_t v2, v9, v12;
    void *v3, *v10, *v13;
    uint64_t v4, v11, v14;
    struct s_1407eba60_33 *v5;
    struct s_1407eba60_35 *v6, *v7, *v8;

    v1 = (struct s_1407eba60_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)VCALL(v1, 5)(v1, 0xc6d2b81e)   == 0) {
        if ((uint8_t)VCALL(v1, 5)(v1, 0x4f210523)   == 0) {
            return NULL;
        }
        v2 = v1->f0x124_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x128_64;
            v4 = 0;
            do {
                v5 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v3)) + v4)));
                if (v5 != NULL && v5->f0x18_32 == a2) {
                    return (void *)v5;
                }
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        }
        v6 = (struct s_1407eba60_35 *)v1->f0x108_64;
        if (v6 == NULL) {
            return NULL;
        }
        if ((uint8_t)VCALL(v6, 1)(v6, 0xb40ea4d9)   == 0) {
            return NULL;
        }
        v7 = (struct s_1407eba60_35 *)v1->f0x108_64;
        v8 = (uint8_t)VCALL(v7, 1)(v7, 0xb40ea4d9)   == 0 ? NULL : v7;
        v9 = v8->f0x1c_32;
        if (v9 == 0) {
            return NULL;
        }
        v10 = (void *)v8->f0x20_64;
        v11 = 0;
        do {
            v5 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v10)) + v11)));
            if (v5 != NULL && v5->f0x18_32 == a2) {
                return (void *)v5;
            }
            v11 = v11 + 8;
        } while ((uint64_t)v9 << 3 != v11);
        return NULL;
    }
    v12 = v1->f0xbc_32;
    if (v12 == 0) {
        return NULL;
    }
    v13 = (void *)v1->f0xc0_64;
    v14 = 0;
    do {
        v5 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v13)) + v14)));
        if (v5 != NULL && v5->f0x18_32 == a2) {
            return (void *)v5;
        }
        v14 = v14 + 8;
    } while ((uint64_t)v12 << 3 != v14);
    return NULL;
}

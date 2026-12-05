#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4b640.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140a88460.h"
#include "unsorted/144212980.h"
#include "unsorted/145073c10.h"

void class_1465b7d20::sub_140e4b640()
{
    void *v1, *v4;
    struct class_146645c00 *v2;
    uint16_t v3;
    uint64_t v5, v8, v9, v10;
    int32_t v6;
    uint32_t v7;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
    if (v1 != NULL && this->f0xc8_64 != 0) {
        v2 = (struct class_146645c00 *)this->f0x8_64;
        v3 = v2->f0x30_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x28_64;
            v5 = 0;
            do {
                v6 = this->f0xb8_32;
                v7 = *(uint32_u *)(((char *)(v4)) + v5);
                v8 = v6 < 0 ? this->f0xa8_32 : (uint32_t)v6;
                v9 = (((uint64_t)v7 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
                sub_140e4b710(((char *)(v1)) + 488, v7, ((uint32_t)(v10 >> 47) ^ (uint32_t)v10) * 0xeb382d69);
                v5 = v5 + 4;
            } while ((uint32_t)v3 << 2 != v5);
        }
    }
    return;
}

void sub_140e4b710(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 48;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    sub_144215a90(a1, a2, a3);
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

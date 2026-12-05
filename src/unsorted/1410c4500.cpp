#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c4500.h"
#include "unsorted/140001000.h"
#include "unsorted/140eda8b0.h"

uint64_t class_1465263e0::vf4(uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1;
    int32_t v2, v8;
    uint64_t v3, v4;
    void *v5, *v6;
    uint8_t v7;

    v1 = this->f0x18_32;
    v2 = v1 + 1;
    this->f0x18_32 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 64) & 0xffffffc0) + 1;
    v3 = v1;
    v4 = 0xffffffc0;
    for (;;) {
        v5 = ((char *)((void *)this)) + 32 + (int64_t)(int32_t)v3 * 28432;
        v6 = ((char *)(v5)) + 205;
        v7 = *(uint8_t *)v6;
        *(uint8_t *)v6 = v7 == 0 ? 1 : v7;
        if (__builtin_expect(!!((uint8_t)-v7 == 0), 1)) {
            this->f0xc_32 = *(uint32_u *)&g_14abbef40;
            VCALL(v5, 1)(v5, v3, v4, 1);
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            break;
        }
        v8 = v3 + 1;
        if ((uint32_t)v4 == -1) {
            v5 = NULL;
            break;
        }
        v3 = (uint32_t)(v3 + -((v8 > -1 ? (uint32_t)v8 : (uint32_t)(v3 + 64)) & 0xffffffc0) + 1);
        v4 = (uint32_t)v4 + 1;
    }
    return (uint64_t)v5;
}

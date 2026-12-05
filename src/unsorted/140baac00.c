#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140baac00.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14003f420.h"
#include "unsorted/140040480.h"
#include "unsorted/140159020.h"
#include "unsorted/14501c6b0.h"
#include "unsorted/145307e30.h"

int32_t sub_140baac00(struct s_140baac00_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    struct s_140baac00_32 *v3;

    v1 = a1->f0xa8_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v2 + 48) == 3) {
        v3 = (struct s_140baac00_32 *)sub_14501d140(*(uint32_u *)(v2 + 156));
        if (v3 != NULL) {
            v3->f0x24_32 = *(uint32_u *)&g_14abbef44;
        }
    }
    return sub_140baac50(a1);
}

int32_t sub_140baac50(void *a1)
{
    struct s_140baac50_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aae58;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    return sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 56), v3, v2);
}

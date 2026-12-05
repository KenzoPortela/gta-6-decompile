#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d6a0d0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/140432f60.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/140d6a2a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f97130.h"
#include "unsorted/145121fa0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d420.h"
#include "unsorted/145647140.h"

void *sub_140d6a0d0(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5, v6, v10;
    struct s_144e3f570_0 *v2;
    struct s_144f92480_0 *v3;
    void *v7, *v9;
    struct s_140d6a0d0_32 *v8;
    uint32_t v11;
    uint8_t local_78[64];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a2;
    v2 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v2 != NULL) {
        sub_144e3f570(v2);
    }
    v3 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (v3 == NULL) {
        sub_140433170(&local_30);
    } else {
        sub_144f92480(v3);
        sub_1400f2130(&local_30, v3);
    }
    __chkstk();
    v4 = (uint64_t)local_78 - ((v1 * 12 + 15) & 0xfffffffffffffff0);
    if (a2 == 0) {
        v1 = 0;
    } else {
        v5 = 0;
        v6 = v4 + 8;
        do {
            v7 = ((char *)(a1)) + v5;
            *(uint64_u *)(v6 - 8) = ror64(*(uint64_u *)v7, 32);
            v5 = v5 + 16;
            *(uint8_t *)v6 = *(uint8_t *)(((char *)(v7)) + 8);
            v6 = v6 + 12;
        } while (v1 << 4 != v5);
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_78))->ctor_2((uint32_t)v1, ((void *)(v4)), 0);
    v8 = (struct s_140d6a0d0_32 *)local_30;
    sub_144db8f30(((struct class_14667a880 *)(local_78)), v8);
    *(uint8_t *)(v4 - 16) = 1;
    sub_14521d420(v2, v8, 0, 0, __unset(stack_28));
    sub_1402a5ca0(&local_38, ((struct s_1400bd5f0_0 *)(&g_1498fa550)));
    v9 = (void *)local_38;
    if (v9 == NULL) {
        ((struct class_14655e328 *)((struct class_14655e328 *)8))->ctor(v2, 1);
    } else {
        v10 = sub_145171ec0(((uint64_t)(v9)));
        ((struct class_14655e328 *)((struct class_14655e328 *)((uint64_t)v9 + 8)))->ctor(v2, 1);
        sub_145171ef0((uint32_t)v10);
    }
    v11 = v8->f0x20_32;
    v8->f0x20_32 = v11 - 1;
    if (v11 == 1) {
        sub_14521d280(((struct s_140b0ad20_0 *)(v8)));
        sub_144d9c130(((uint64_t)(v8)));
    }
    return v9;
}

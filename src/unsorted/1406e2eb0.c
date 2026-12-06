#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e2eb0.h"
#include "unsorted/140c52380.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144fc59d0.h"

int32_t sub_1406e2eb0(void *a1)
{
    struct s_1406e2ed0_0 *v1;

    v1 = (struct s_1406e2ed0_0 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e6cc);
    return sub_1406e2ed0(v1);
}

int32_t sub_1406e2ed0(struct s_1406e2ed0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (*(uint8_t *)&g_14999f01c == 1) {
        v1 = a1->f0x38_64;
        if (v1 != 0) {
            if (a1->f0x48_64 == 0) {
                if ((uint8_t)sub_140c528f0((void *)a1 + 72, v1, 2, 0) == 0) {
                    __trap("bp");
                }
            }
            return sub_144fc59d0((void *)a1 + 72);
        }
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    return v2;
}

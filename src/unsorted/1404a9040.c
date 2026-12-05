#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a9040.h"
#include "unsorted/140159120.h"
#include "unsorted/140c52380.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/1437e5450.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e34670.h"

void sub_1404a9040(struct s_1404a9040_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_1437e5450_0 *v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 48);
    if (*(uint8_t *)v2 == 2) {
        if (*(uint8_t *)(sub_1404a90c0(*(uint32_u *)(v1 + 156)) + 81) != 0) {
            return;
        }
    }
    a1->f0x10_64 = v1;
    sub_1404a90e0(a1);
    if (*(uint8_t *)v2 != 2) {
        return;
    }
    v3 = *(uint32_u *)(v1 + 156);
    if (*(uint64_u *)sub_140c52890(v3) != 0) {
        return;
    }
    v4 = (struct s_1437e5450_0 *)sub_144e34680(v3);
    if (v4 == NULL) {
        return;
    }
    sub_1437e5450(v4, 1, 0); return;
}

void *sub_1404a90c0(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 248);
}

void sub_1404a90e0(struct s_140c52380_0 *a1)
{
    sub_140c52380(a1, 0, 0); return;
}

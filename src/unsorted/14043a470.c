#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14043a470.h"
#include "unsorted/140004b40.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140323f60.h"
#include "unsorted/14043a520.h"
#include "unsorted/1404d7cc0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452d2550.h"

void sub_14043a470(struct s_14043a470_0 *a1, struct class_146187b70 *a2)
{
    struct class_146187b70 *v1, *v2;

    v1 = (struct class_146187b70 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1404d7cc0(v1, a1->f0x0_32);
    }
    sub_1452d2550((void *)a1 + 8, a2);
    v2 = (struct class_146187b70 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    sub_14043a4d0(v2, a1->f0x0_32); return;
}

void sub_14043a4d0(struct s_14043a4d0_0 *a1, int32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 104;
    sub_140004b40(v1);
    v2 = (uint64_t)a1 + a2 + 136;
    *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
    if ((int32_t)a1->f0x10_32 < a2) {
        a1->f0x10_32 = a2;
        sub_14043a520(a1, (uint32_t)a2);
    }
    sub_144d9dab0(v1); return;
}

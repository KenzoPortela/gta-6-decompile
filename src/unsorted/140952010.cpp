#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140952010.h"
#include "unsorted/140017050.h"
#include "unsorted/140110880.h"
#include "unsorted/1404a4f40.h"
#include "unsorted/144dd3140.h"
#include "unsorted/145046910.h"

void class_1461fed28::vf1(struct s_1404a5170_0 *a2, struct s_140952010_2 *a3)
{
    struct s_140952010_32 *v1;
    uint16_t v2;
    void *v3, *v4;
    struct s_140952010_33 *v5;
    uint64_t v6;
    float v7;

    v1 = (struct s_140952010_32 *)sub_145046be0(a2);
    v2 = v1->f0xd6_16;
    if (v2 == 0xffff) {
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0);
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)(v3)) + v2 * *(uint32_u *)&g_14ab73a8c;
    if ((*(uint8_t *)(((char *)(v4)) + 1594) & 0x20) != 0) {
        return;
    }
    if (*(uint64_u *)(((char *)(v4)) + 800) == 0) {
        return;
    }
    if ((uint8_t)sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 72, 1) != 0) {
        v5 = (struct s_140952010_33 *)a3->f0x0_64;
        if (v5 != NULL) {
            this->f0x10_64 = (uint64_t)v1;
            this->f0x18_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd6_16 * *(uint32_u *)&g_14ab73a8c + 800) + 168);
            v6 = VCALL(a2, 9)(a2, v5->f0x5_32, 0, 0);
            if (v6 != 0) {
                v7 = *(float_u *)v6;
                this->f0x1c_f32 = f32_min_x86(1.0f, f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) / v5->f0x9_f32);
            }
        }
    }
    return;
}

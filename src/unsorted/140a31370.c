#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a31370.h"
#include "unsorted/140003340.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/142bada90.h"
#include "unsorted/142badac0.h"

uint64_t sub_140a31370(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct s_140c05810_0 *v1;
    struct s_140a31370_32 *v2;
    struct s_140a31370_33 *v3;
    struct s_140a31370_35 *v4;
    uint8_t local_18[5];

    if (a1 == 2) {
        v1 = (struct s_140c05810_0 *)sub_140c05930(a2);
    } else {
        if (a1 == 1) {
            *(uint32_u *)local_18 = 0;
            *(uint8_t *)&local_18[4] = 0;
            sub_142badac0(local_18, a2);
            if (*(uint32_u *)local_18 == 0) {
                sub_142badb70(local_18);
                return 0;
            }
            v2 = (struct s_140a31370_32 *)sub_142badb00(local_18, a3);
            if (v2 != NULL) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v3 = (struct s_140a31370_33 *)v2->f0x18_64;
                if (v3 != NULL) {
                    v3->f0x10_32 = v3->f0x10_32 + 1;
                }
            }
            sub_142badb70(local_18);
            return (uint64_t)v2;
        }
        if (a1 != 0) {
            return 0;
        }
        v1 = (struct s_140c05810_0 *)sub_142bada90(a4, a5, a2);
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140a31370_32 *)sub_140c05810(v1, a3, 1);
    if (v2 == NULL) {
        return 0;
    }
    v2->f0x10_32 = v2->f0x10_32 + 1;
    v4 = (struct s_140a31370_35 *)v2->f0x18_64;
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v4->f0x10_32 = v4->f0x10_32 + 1;
    return (uint64_t)v2;
}

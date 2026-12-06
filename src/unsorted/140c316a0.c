#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c316a0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140034db0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1406d1420.h"
#include "unsorted/1406d1e00.h"
#include "unsorted/1407f0610.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/142111dd0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144ffa950.h"
#include "unsorted/1451b8d90.h"

void sub_140c316a0(struct s_140c316a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140c316a0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_14025cea0_0 *v4;
    uint64_t v5, v6;

    v1 = (struct s_140c316a0_32 *)sub_1406d1f20(a1->f0x10_64);
    v2 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v3 = (void *)(sub_144d9f7c0(v2) + 8152);
    if (a2 == 0) {
        if ((uint8_t)a3 == 0) {
            v4 = (struct s_14025cea0_0 *)v1->f0x50_64;
            v5 = 0x62807af7;
            v6 = 0;
            sub_14025cea0(v4, v5, v6); return;
        }
        sub_140c317b0(v1, &g_1465d1568, sub_140c31770(v3, a1->f0x8c_8, 0));
        v4 = (struct s_14025cea0_0 *)v1->f0x50_64;
        v5 = 0x62807af7;
    } else {
        if ((uint8_t)a3 == 0) {
            v4 = (struct s_14025cea0_0 *)v1->f0x50_64;
            v5 = 0xb411498a;
            v6 = 0;
            sub_14025cea0(v4, v5, v6); return;
        }
        sub_140c317b0(v1, &g_1465d156c, sub_140c31770(v3, a1->f0x8c_8, 1));
        v4 = (struct s_14025cea0_0 *)v1->f0x50_64;
        v5 = 0xb411498a;
    }
    v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_14025cea0(v4, v5, v6); return;
}

void *sub_140c31770(struct s_1409e7f00_0 *a1, uint8_t a2, uint32_t a3)
{
    uint8_t local_18[8];

    sub_1451b9bf0(local_18, (uint16_t)((uint32_t)a2 + 1), a3);
    return (void *)sub_1409e7f00(a1, local_18, 1, 0, 0);
}

void sub_140c317b0(struct s_140c317b0_0 *a1, void *a2, struct s_144ffb1c0_3 *a3)
{
    struct s_1406d1420_1 *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1406d1420_1 *)sub_1407f0610(a1, *(uint32_u *)a2);
    sub_142111dd0(a1->f0x50_64 + 224, v1, *(uint32_u *)a2, a3); return;
}

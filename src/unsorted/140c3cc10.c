#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3cc10.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14005b270.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145b25b10.h"

int8_t sub_140c3cc10(struct class_1463ba0c0 *a1, struct s_140c3cc10_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_60[57];

    v1 = a2->f0x30_8;
    v2 = a2->f0x9c_32;
    if (((v1 == 3) & (uint8_t)sub_140c3cca0(v1, v2)) != 1) {
        return 0;
    }
    v3 = sub_144f3aef0(v2);
    if (v3 != 0) {
        v4 = sub_1450e52e0(v3 + 16, 71);
        if ((uint32_t)v4 != 0) {
            if ((uint32_t)sub_144dc06d0((uint32_t)v4, *(uint32_u *)&g_14abbef40) <= 1000) {
                sub_145b25b10(local_60, a2, a1->f0x150_64);
                return *(uint8_t *)&local_60[56] & 1;
            }
        }
    }
    return 0;
}

int8_t sub_140c3cca0(uint8_t a1, uint32_t a2)
{
    struct s_140c3cca0_32 *v1;
    uint8_t v2;

    if (a1 == 3) {
        v1 = (struct s_140c3cca0_32 *)sub_144e63d10(a2);
        if (v1 != NULL) {
            v2 = 1;
            if ((v1->f0x234_8 & 4) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

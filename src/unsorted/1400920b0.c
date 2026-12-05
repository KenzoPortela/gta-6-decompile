#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400920b0.h"
#include "unsorted/140091f90.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/145252a20.h"

int8_t sub_1400920b0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1400920b0_32 *v2;
    uint64_t v3;
    void *v4;

    if ((uint8_t)sub_144ead9e0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1400920b0_32 *)sub_145252a20(a2);
        if (v2 == NULL) {
            v1 = 0;
        } else if ((uint8_t)sub_140091f90(v2->f0x8a0_32, v2->f0x8a4_8) != 0) {
            v1 = 0;
        } else if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x8a5_8) == 0) {
            v1 = 0;
        } else {
            v3 = sub_144da10f0(a2);
            if (v3 == 0) {
                return 1;
            }
            v4 = (void *)(v3 + 288);
            if ((uint32_t)sub_144e92640(v4, 130) != -1) {
                return 0;
            }
            v3 = sub_144e92640(v4, 105);
            if ((uint32_t)v3 != -1) {
                return 0;
            }
            v1 = 1;
        }
    }
    return v1;
}

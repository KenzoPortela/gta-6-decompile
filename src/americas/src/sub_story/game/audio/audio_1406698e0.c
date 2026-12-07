#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406698e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"

int8_t sub_1406698e0(struct s_1406698e0_0 *a1, struct s_1406698e0_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v6;
    int32_t v2;
    uint64_t v3, v9, v10;
    void *v4, *v7;
    struct s_1406698e0_32 *v5;
    uint32_t v8;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a2->f0x10_16 != 0 || a2->f0x12_8 != 0) {
            return 0;
        }
        rax = 0;
    }
    v1 = 1;
    if ((a2->f0x13_8 & 1) != 0) {
        return v1;
    }
    v2 = a1->f0x2ff0_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (uint64_t)a1 + (int64_t)v2 * 184 + 0x2ba0;
    v4 = (void *)a1 + 0x2ba0;
    for (;;) {
        v5 = *(ptr_u *)(v4 + 16);
        if (v5 == NULL) goto continue_140669923;
        v6 = v5->f0x2d_8;
        if (v6 == 0) goto continue_140669923;
        v7 = (void *)v5->f0x20_64;
        v8 = a2->f0x0_32;
        v9 = (uint32_t)v6 << 3;
        v10 = 0;
        for (;;) {
            if (*(uint32_u *)(v7 + v10) == v8) {
                return 0;
            }
            v10 = v10 + 8;
            if (v9 == v10) break;
        }
    continue_140669923:
        v4 = v4 + 184;
        if ((uint64_t)v4 == v3) {
            return v1;
        }
    }
}

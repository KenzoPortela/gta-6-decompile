#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420b5ad0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int32_t sub_1420b5ad0(struct s_1420b5ad0_0 *a1, void *a2, void *a3)
{
    struct s_1420b5ad0_32 *v1;
    uint8_t v2, v8, v9;
    uint32_t v3, v4;
    int32_t v5, v7;
    uint64_t v6;
    uint8_t local_38[16];

    sub_144f92f10(local_38, a3);
    v1 = (struct s_1420b5ad0_32 *)sub_145042180(local_38);
    if (*(uint8_t *)(a2 + 320) == 0) {
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v3 = a1->f0x50_32;
            v2 = v3 != v1->f0x0_32;
        }
        if (v2 != 0) {
            if (a1->f0x62_8 != 0) {
                v4 = 123;
                sub_1450422a0(local_38);
                return v4;
            }
        }
    }
    if (v1 != NULL) {
        if (*(uint8_t *)(a2 + 449) != 0) {
            v4 = 0;
            sub_1450422a0(local_38);
            return v4;
        }
        v5 = v1->f0xc_32;
        v6 = sub_144f92f40((uint32_t)v5, v1->f0x10_64, v1->f0x1c_32);
        v7 = a1->f0xc_32 - a1->f0x56_8;
        if (v6 != (uint64_t)a3) {
            if (v7 < 1) {
                v4 = 122;
                sub_1450422a0(local_38);
                return v4;
            }
            v4 = 0;
            sub_1450422a0(local_38);
            return v4;
        }
        if (v7 < v5) {
            v4 = 122;
            sub_1450422a0(local_38);
            return v4;
        }
        v8 = a1->f0x55_8;
        if (((v8 != 0) & (v5 < v8)) != 0) {
            v4 = 128;
            sub_1450422a0(local_38);
            return v4;
        }
        if (v7 != v5 && a1->f0x5c_8 != 0) {
            v4 = 129;
            sub_1450422a0(local_38);
            return v4;
        }
        v9 = v1->f0x20_32;
        if ((v9 & 1) != 0) {
            if (a1->f0x66_8 != 1) {
                v4 = 125;
                sub_1450422a0(local_38);
                return v4;
            }
        }
        if ((v9 & 2) == 0) {
            v4 = 0;
            sub_1450422a0(local_38);
            return v4;
        }
        if (a1->f0x67_8 == 0) {
            v4 = 126;
            sub_1450422a0(local_38);
            return v4;
        }
        v4 = 0;
        sub_1450422a0(local_38);
        return v4;
    }
    if (*(uint8_t *)(a2 + 448) == 1) {
        if (a1->f0x63_8 != 1) {
            v4 = 124;
            sub_1450422a0(local_38);
            return v4;
        }
    }
    if (*(uint8_t *)(a2 + 449) != 0 || a1->f0xc_32 != a1->f0x56_8) {
        v4 = 0;
        sub_1450422a0(local_38);
        return v4;
    }
    v4 = 122;
    sub_1450422a0(local_38);
    return v4;
}

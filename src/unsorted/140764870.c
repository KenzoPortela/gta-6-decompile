#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140764870.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400546e0.h"
#include "unsorted/1400e8820.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14048eb80.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f46290.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/14523c810.h"

int32_t sub_140764870(void)
{
    uint64_t rsi;
    struct s_140764870_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862f0() == 0) {
                if ((uint8_t)sub_144f862d0() == 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f46290() != 0) {
        return 0;
    }
    sub_144ec8b40();
    v1 = (struct s_140764870_32 *)sub_144ec8b50();
    if ((uint8_t)sub_1400e8820(v1->f0x20_64, v1->f0x28_16, 0x8646b488) != 0) {
        return 0;
    }
    v2 = sub_14048ebc0();
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v2 & 1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return v3;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return v3;
    }
    v4 = sub_14523c910();
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
}

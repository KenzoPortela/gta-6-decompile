#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e9070.h"
#include "unsorted/1401268b0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14031f740.h"
#include "unsorted/14031f880.h"
#include "unsorted/1403d2380.h"
#include "unsorted/14049ba00.h"
#include "unsorted/1404c2e80.h"
#include "unsorted/1408e9120.h"
#include "unsorted/141f6c0b0.h"
#include "unsorted/14225d2f0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f857b0.h"
#include "unsorted/1451ec740.h"

int32_t class_1461b2670::vf5(struct s_140173500_0 *a2)
{
    if ((uint8_t)((struct class_1461b2890 *)((struct class_1461b2890 *)this))->vf5(a2) == 0) {
        return 0;
    }
    return sub_1408e90a0(this);
}

int8_t sub_1408e90a0(struct class_1461b2670 *a1)
{
    return sub_1408e90b0(a1);
}

int8_t sub_1408e90b0(struct class_1461b2670 *a1)
{
    struct s_14225d2f0_0 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144f862f0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_14049ba00() != 0) {
        return 0;
    }
    if (*(uint8_t *)&g_14a9b3f58 != 0 || *(uint32_u *)&g_149df79e8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_141f6c0b0(a1->f0x70_8) != 0) {
        if ((uint8_t)sub_144d9db40(((void *)(a1->f0x50_64))) != 0) {
            if ((uint8_t)sub_1451ed070() == 0) {
                sub_144ec8b40();
                v1 = (struct s_14225d2f0_0 *)sub_1401268f0();
                v2 = sub_14225d2f0(v1);
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

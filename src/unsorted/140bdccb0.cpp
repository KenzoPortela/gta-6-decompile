#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bdccb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a130.h"
#include "unsorted/140140130.h"
#include "unsorted/14093bc40.h"
#include "unsorted/140f20360.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1453896f0.h"

uint64_t class_1465cf1b0::vf14()
{
    struct s_140bdccb0_32 *v1;
    uint64_t v2, v4;
    struct s_140140130_0 *v3;
    struct s_140bdccb0_33 *v5;
    struct s_140bdccb0_34 *v6;
    uint32_t v7;
    uint32_t local_1c;

    v1 = (struct s_140bdccb0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
        local_1c = 0;
        v4 = sub_140140130(v3, 0xe115445, &local_1c);
        this->f0x149_8 = ((uint8_t)v4 ^ 1) | (local_1c != 0xb8ccc339);
    }
    v5 = (struct s_140bdccb0_33 *)sub_1453932c0(v1);
    if (v5 != NULL && v5->f0x68_32 != 0) {
        v6 = (struct s_140bdccb0_34 *)v5->f0x20_64;
        if (v6 != NULL) {
            v7 = v6->f0xd0_32 & 0x7ff;
            if (v7 == 22) {
                return ((uint64_t)(sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)this)) + 176)), ((struct class_1461bf888 *)(((char *)((void *)v6)) + 312)))));
            }
            v5 = (struct s_140bdccb0_33 *)(uint64_t)v7;
        }
    }
    return (uint64_t)v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140333b30.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"

int32_t sub_140333b30(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(sub_144e6e9f0(v1), 0xfacf40bd);
}

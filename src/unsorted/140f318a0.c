#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f318a0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_140f318a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = a2;
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v1 = sub_1404b8950(sub_144e6e9f0(v1), 0x4daeeb42, &local_4, 10);
    }
    return v1;
}

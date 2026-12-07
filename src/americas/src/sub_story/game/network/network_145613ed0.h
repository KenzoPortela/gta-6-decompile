#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145613ed0_33 s_140057810_32

struct s_145613ed0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145613ed0_32) == 40, "");

int32_t sub_145613ed0(uint64_t a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

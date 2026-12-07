#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264a7f0_32 s_140001550_32
#define s_14264a7f0_33 s_140001440_34
#define s_14264a7f0_34 s_140003a10_33
#define s_14264a7f0_35 s_140003fc0_33

struct s_14264a7f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264a7f0_0) == 28, "");

struct s_14264a7f0_0;

void sub_14264a7f0(struct s_14264a7f0_0 *a1);

#ifdef __cplusplus
}
#endif

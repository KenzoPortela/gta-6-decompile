#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143559a30_32 s_140004ce0_1

struct s_143559a30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143559a30_0) == 16, "");
struct s_143559a30_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143559a30_33) == 48, "");

struct s_143559a30_0;

void *sub_143559a30(struct s_143559a30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

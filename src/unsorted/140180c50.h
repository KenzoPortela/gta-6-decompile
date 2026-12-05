#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140180c50_1 s_14003aff0_32

struct s_140180c50_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140180c50_32) == 416, "");

struct s_14003aff0_32;

void sub_140180c50(uint64_t a1, struct s_140180c50_1 *a2);

#ifdef __cplusplus
}
#endif

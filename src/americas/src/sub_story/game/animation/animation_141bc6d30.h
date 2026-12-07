#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc6d30_32 s_14076b190_32
#define s_141bc6d30_33 s_1401808c0_33

struct s_141bc6d30_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc6d30_0) == 12, "");
struct s_141bc6d30_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc6d30_1) == 10, "");

struct s_141bc6d30_0;
struct s_141bc6d30_1;

struct s_141bc6d30_0 *sub_141bc6d30(struct s_141bc6d30_0 *a1, struct s_141bc6d30_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b92a0_0 s_140231120_0
#define s_1406b92a0_32 s_140003fc0_36
#define s_1406b92a0_33 s_140003fc0_36
#define s_1406b92a0_34 s_140003fc0_36
#define s_1406b92a0_35 s_140003fc0_36

struct s_1406b92a0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[280];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b92a0_1) == 312, "");

struct s_140231120_0;
struct s_1406b92a0_1;

struct s_1406b92a0_1 *sub_1406b92a0(struct s_1406b92a0_0 *a1, struct s_1406b92a0_1 *a2);

#ifdef __cplusplus
}
#endif

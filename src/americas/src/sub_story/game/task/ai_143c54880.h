#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c54880_1 s_140753860_1

struct s_143c54880_0 {
    uint8_t _pad_0x0[45];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c54880_0) == 124, "");

struct s_143c54880_0;
struct s_140753860_1;

void sub_143c54880(struct s_143c54880_0 *a1, struct s_143c54880_1 *a2);

#ifdef __cplusplus
}
#endif

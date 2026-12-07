#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f8040_1 s_140598250_3
#define s_140598250_3 s_1403873b0_32

struct s_1409f8040_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[188];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f8040_0) == 312, "");

struct s_1409f8040_0;
struct s_1403873b0_32;

void *sub_1409f8040(struct s_1409f8040_0 *a1, struct s_1409f8040_1 *a2);

#ifdef __cplusplus
}
#endif

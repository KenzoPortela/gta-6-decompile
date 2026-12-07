#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425c5b70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c5b70_0) == 38, "");

struct s_1425c5b70_0;

struct s_1425c5b70_0 *sub_1425c5b30(void);
void sub_1425c5b60(uint64_t a1, struct s_1425c5b70_0 *a2);
struct s_1425c5b70_0 *sub_1425c5b70(struct s_1425c5b70_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e31680_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e31680_0) == 81, "");

struct s_143e31680_0;

struct s_143e31680_0 *sub_143e31640(void);
void sub_143e31670(uint64_t a1, struct s_143e31680_0 *a2);
struct s_143e31680_0 *sub_143e31680(struct s_143e31680_0 *a1);

#ifdef __cplusplus
}
#endif

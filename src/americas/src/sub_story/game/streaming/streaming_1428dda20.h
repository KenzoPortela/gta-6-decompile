#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428dda60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[35];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[19];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428dda60_0) == 96, "");

struct s_1428dda60_0;

extern const v256_t g_146163180;

struct s_1428dda60_0 *sub_1428dda20(void);
void sub_1428dda50(uint64_t a1, struct s_1428dda60_0 *a2);
struct s_1428dda60_0 *sub_1428dda60(struct s_1428dda60_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9cd50_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[120];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[48];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[48];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9cd50_0) == 368, "");

struct s_145a9cd50_0;

extern const v256_t g_146169ee0;
extern const v256_t g_146169f00;
extern const v256_t g_146169f20;
extern const v256_t g_146169f60;
extern const v256_t g_146169f80;
extern const v256_t g_146169fc0;
extern const v256_t g_146169fe0;

struct s_145a9cd50_0 *sub_145a9cd50(struct s_145a9cd50_0 *a1);

#ifdef __cplusplus
}
#endif

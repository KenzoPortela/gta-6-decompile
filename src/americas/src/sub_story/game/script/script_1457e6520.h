#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457e6550_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e6550_0) == 346, "");

struct s_1457e6550_0;

struct s_1457e6550_0 *sub_1457e6520(void);
struct s_1457e6550_0 *sub_1457e6550(struct s_1457e6550_0 *a1);

#ifdef __cplusplus
}
#endif

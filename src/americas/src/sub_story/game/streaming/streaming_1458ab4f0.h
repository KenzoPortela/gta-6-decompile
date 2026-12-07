#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458ab520_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[92];
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ab520_0) == 258, "");

struct s_1458ab520_0;

struct s_1458ab520_0 *sub_1458ab4f0(void);
struct s_1458ab520_0 *sub_1458ab520(struct s_1458ab520_0 *a1);

#ifdef __cplusplus
}
#endif

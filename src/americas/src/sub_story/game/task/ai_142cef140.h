#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cef140_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cef140_16) == 34, "");

struct s_142cef140_16;

struct s_142cef140_16 *sub_142cef140(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ae5620_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ae5620_0) == 21, "");

struct s_142ae5620_0;

struct s_142ae5620_0 *sub_142ae55e0(void);
void sub_142ae5610(uint64_t a1, struct s_142ae5620_0 *a2);
struct s_142ae5620_0 *sub_142ae5620(struct s_142ae5620_0 *a1);

#ifdef __cplusplus
}
#endif

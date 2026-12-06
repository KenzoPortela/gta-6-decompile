#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14042b130_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042b130_0) == 24, "");
struct s_14042b130_16 {
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042b130_16) == 1912, "");

struct s_14042b130_0;
struct s_14042b130_16;

uint64_t sub_14042ae30(void);
struct s_14042b130_16 *sub_14042b130(struct s_14042b130_0 *a1);

#ifdef __cplusplus
}
#endif

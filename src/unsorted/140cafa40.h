#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140cafa70_0 {
    uint8_t _pad_0x0[14];
    uint64_t f0xe_64;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[88];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cafa70_0) == 168, "");

struct s_140cafa70_0;

struct s_140cafa70_0 *sub_140cafa40(void);
struct s_140cafa70_0 *sub_140cafa70(struct s_140cafa70_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f10540_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10540_0) == 232, "");
struct s_140f10540_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1260];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f10540_32) == 1480, "");

struct s_140f10540_0;

int8_t sub_140f10540(struct s_140f10540_0 *a1);

#ifdef __cplusplus
}
#endif

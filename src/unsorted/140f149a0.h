#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f149a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[132];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[68];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[68];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[64];
    uint32_t f0x160_32;
    uint64_t f0x164_64;
    uint16_t f0x16c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f149a0_0) == 366, "");

struct s_140f149a0_0;

int32_t sub_140f149a0(struct s_140f149a0_0 *a1);

#ifdef __cplusplus
}
#endif

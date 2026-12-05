#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a77b30_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint64_t f0x7c_64;
    uint8_t _pad_0x84[20];
    uint16_t f0x98_16;
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[37];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77b30_0) == 236, "");

struct s_140a77b30_0;

int32_t sub_140a77b30(struct s_140a77b30_0 *a1);

#ifdef __cplusplus
}
#endif

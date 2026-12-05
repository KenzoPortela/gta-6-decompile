#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14038cf50_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[20];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cf50_0) == 65, "");

struct s_14038cf50_0;

int8_t sub_14038cf50(struct s_14038cf50_0 *a1);

#ifdef __cplusplus
}
#endif

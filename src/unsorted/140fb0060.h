#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb0060_32 s_14000e570_38

struct s_140fb0060_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[302];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0060_0) == 343, "");

struct s_140fb0060_0;

int8_t sub_140fb0060(struct s_140fb0060_0 *a1);

#ifdef __cplusplus
}
#endif

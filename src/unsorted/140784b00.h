#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140784b00_32 s_1400016d0_33

struct s_140784b00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784b00_0) == 2208, "");

struct s_140784b00_0;

int32_t sub_140784b00(struct s_140784b00_0 *a1);

#ifdef __cplusplus
}
#endif

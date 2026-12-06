#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140323c20_33 s_1402254e0_33

struct s_140323c20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1148];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c20_0) == 1200, "");
struct s_140323c20_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[322];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323c20_32) == 343, "");

struct s_140323c20_0;

uint64_t sub_140323c20(struct s_140323c20_0 *a1);

#ifdef __cplusplus
}
#endif

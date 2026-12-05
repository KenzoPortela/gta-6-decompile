#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404f7c30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[76];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7c30_0) == 120, "");
struct s_1404f7c30_32 {
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint64_t f0x418_64;
    uint8_t _pad_0x420[128];
    uint32_t f0x4a0_32;
    uint32_t f0x4a4_32;
    uint64_t f0x4a8_64;
    uint8_t _pad_0x4b0[128];
    uint32_t f0x530_32;
    uint32_t f0x534_32;
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7c30_32) == 1344, "");

struct class_1461ddc20;

int8_t sub_1404f7c30(struct class_1461ddc20 *a1);

#ifdef __cplusplus
}
#endif

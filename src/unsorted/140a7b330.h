#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a7b340_34 s_14032a8a0_32
#define s_140a7b340_35 s_1401279b0_32

struct s_140a7b340_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[24];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[72];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[24];
    uint32_t f0xf4_32;
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7b340_32) == 249, "");
struct s_140a7b340_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7b340_33) == 10, "");
#define s_140a7b340_0 class_1461da2d0

struct class_1461da2d0;

uint64_t sub_140a7b340(struct class_1461da2d0 *a1);

#ifdef __cplusplus
}
#endif

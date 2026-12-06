#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e79ba0_33 s_140003fc0_36

struct s_140e79ba0_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e79ba0_0) == 84, "");
struct s_140e79ba0_32 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[8];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[60];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e79ba0_32) == 325, "");

struct s_140e79ba0_0;

uint64_t sub_140e79ba0(struct s_140e79ba0_0 *a1);

#ifdef __cplusplus
}
#endif

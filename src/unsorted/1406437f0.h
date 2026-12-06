#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140643820_0 {
    uint8_t _pad_0x0[2408];
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[40];
    uint32_t f0x994_32;
    uint8_t _pad_0x998[152];
    uint32_t f0xa30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643820_0) == 2612, "");
struct s_140643840_0 {
    uint8_t _pad_0x0[2408];
    uint64_t f0x968_64;
    uint8_t _pad_0x970[32];
    uint32_t f0x990_32;
    uint8_t _pad_0x994[140];
    uint32_t f0xa20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643840_0) == 2596, "");
struct s_140643870_0 {
    uint8_t _pad_0x0[2592];
    uint32_t f0xa20_32;
    uint8_t _pad_0xa24[4];
    uint64_t f0xa28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140643870_0) == 2608, "");

struct class_14651c9a0;

int32_t sub_1406437f0(void);

#ifdef __cplusplus
}
#endif

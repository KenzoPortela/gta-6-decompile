#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140698340_0 {
    uint8_t _pad_0x0[2408];
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[16];
    uint32_t f0x97c_32;
    uint8_t _pad_0x980[80];
    uint32_t f0x9d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140698340_0) == 2516, "");
struct s_140698360_0 {
    uint8_t _pad_0x0[2512];
    uint32_t f0x9d0_32;
    uint8_t _pad_0x9d4[4];
    uint64_t f0x9d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140698360_0) == 2528, "");
struct s_1406983a0_0 {
    uint8_t _pad_0x0[2496];
    uint32_t f0x9c0_32;
    uint8_t _pad_0x9c4[4];
    uint64_t f0x9c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406983a0_0) == 2512, "");

struct class_14651c9a0;

int32_t sub_140698310(void);

#ifdef __cplusplus
}
#endif

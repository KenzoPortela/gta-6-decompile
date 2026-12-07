#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429745b0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[3];
    uint8_t f0x67_8;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429745b0_0) == 108, "");
struct s_1429745b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429745b0_32) == 24, "");
struct s_1429745b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429745b0_33) == 24, "");
struct s_1429745b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429745b0_34) == 24, "");

struct class_1463c0040;
struct s_1429745b0_0;

uint32_t sub_1429745b0(struct s_1429745b0_0 *a1, struct class_1463c0040 *a2);

#ifdef __cplusplus
}
#endif

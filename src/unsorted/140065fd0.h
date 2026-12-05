#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140065fd0_32 s_140001550_32

struct s_140065fd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065fd0_0) == 33, "");
struct s_140065fd0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[5222];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065fd0_33) == 5248, "");
struct s_140065fd0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065fd0_34) == 5248, "");
struct s_140065fd0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065fd0_35) == 24, "");

struct s_140065fd0_0;

uint64_t sub_140065fd0(struct s_140065fd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

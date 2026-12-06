#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e35e0_16 s_1402e0870_1

struct s_1407e35e0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[151];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e35e0_32) == 388, "");
struct s_1407e35e0_33 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[33];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[4];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[180];
    uint64_t f0xe0_64;
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e35e0_33) == 233, "");
struct s_1407e35e0_34 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[33];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[4];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[45004];
    uint8_t f0xaff8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e35e0_34) == 45049, "");
struct s_1407e35e0_35 {
    uint8_t _pad_0x0[45048];
    uint8_t f0xaff8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e35e0_35) == 45049, "");

void sub_1407e35e0(void *a1);

#ifdef __cplusplus
}
#endif

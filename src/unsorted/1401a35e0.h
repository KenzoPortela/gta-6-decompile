#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a35e0_1 s_140014c20_0
#define s_1401a35e0_32 s_140001550_33
#define s_1401a35e0_33 s_1400095e0_32

struct s_1401a35e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[124];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[108];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a35e0_0) == 264, "");
struct s_1401a35e0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a35e0_2) == 120, "");

struct class_14652c0d8;
struct s_1401a35e0_0;
struct s_1401a35e0_2;

uint64_t sub_1401a35e0(struct s_1401a35e0_0 *a1, struct class_14652c0d8 *a2, struct s_1401a35e0_2 *a3);

#ifdef __cplusplus
}
#endif

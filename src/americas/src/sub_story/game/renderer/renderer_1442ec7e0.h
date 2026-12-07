#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ec7e0_32 s_1400016d0_33
#define s_1442ec7e0_36 s_1400016d0_33
#define s_1442ec7e0_33 s_140a7ba40_1
#define s_1442ec7e0_35 s_1403c7dc0_33
#define s_1413f8920_0 s_1402da0c0_46

struct s_1442ec7e0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ec7e0_2) == 40, "");
struct s_1442ec7e0_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[79];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ec7e0_34) == 136, "");

struct s_1402da0c0_46;
struct s_1442ec7e0_2;

int8_t class_1465d5aa0__vf1(uint64_t a1, struct s_1413f8920_0 *a2, struct s_1442ec7e0_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14021f5d0_1 s_140064f50_2
#define s_14021f5d0_35 s_140001830_35
#define s_14021f5d0_36 s_1400262f0_0
#define s_14021f5d0_37 s_140072420_39
#define s_14021f5d0_38 s_140072420_39
#define s_14021f5d0_39 s_140072420_39

struct s_14021f5d0_32 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021f5d0_32) == 784, "");
struct s_14021f5d0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021f5d0_33) == 113, "");
struct s_14021f5d0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021f5d0_34) == 48, "");

struct s_140064f50_2;

uint64_t sub_14021f5d0(uint64_t a1, struct s_14021f5d0_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d04420_33 s_1402bc1e0_32
#define s_140d04420_35 s_1402bd670_32
#define s_140d04420_34 s_140596330_39
#define s_140d04380_1 s_140adf960_34
#define s_140d04380_33 s_140adf960_34
#define s_140d04420_32 s_1400b5480_35

struct s_140d04380_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04380_2) == 24, "");
struct s_140d04380_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04380_32) == 24, "");
struct s_140d04420_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04420_0) == 144, "");
struct s_140d04420_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[124];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04420_2) == 144, "");
#define s_140d04380_34 class_14663e700

struct s_140adf960_34;
struct s_140d04380_2;
struct s_140d04420_0;
struct s_140d04420_2;

void sub_140d04380(uint64_t a1, struct s_140d04380_1 *a2, struct s_140d04380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_140d04420(struct s_140d04420_0 *a1, void *a2, struct s_140d04420_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411a4570_0 s_1402bc1e0_32
#define s_1411a4570_33 s_1402bd670_32
#define s_1411a4570_32 s_140596330_39
#define s_1411a44d0_1 s_140adf960_34
#define s_1411a44d0_34 s_140adf960_34
#define s_1411a44d0_35 s_140242ce0_33
#define s_1411a4570_3 s_140065f80_16

struct s_1411a44d0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a44d0_2) == 24, "");
struct s_1411a44d0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a44d0_32) == 144, "");
struct s_1411a44d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a44d0_33) == 24, "");
struct s_1411a4570_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4570_1) == 232, "");

struct s_140adf960_34;
struct s_1411a44d0_2;
struct s_1402bc1e0_32;
struct s_1411a4570_1;
struct s_140065f80_16;

uint64_t sub_1411a44d0(uint64_t a1, struct s_1411a44d0_1 *a2, struct s_1411a44d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1411a4570(struct s_1411a4570_0 *a1, struct s_1411a4570_1 *a2, void *a3, struct s_1411a4570_3 *a4);

#ifdef __cplusplus
}
#endif

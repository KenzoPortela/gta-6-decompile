#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc1840_0 s_140123d80_0
#define s_140dc1840_32 s_14005d3e0_42
#define s_140dc1b30_0 s_140af4620_36
#define s_140dc1b30_32 s_140001550_32
#define s_140dc1b30_33 s_1400095a0_32
#define s_140dc1b30_39 s_140096f50_160
#define s_140dc1b30_40 s_14002dab0_33
#define s_140dc1b30_41 s_1400095a0_32
#define s_140dc1b30_42 s_140003a10_33
#define s_140dc1b30_43 s_140003a10_33
#define s_140dc1b30_44 s_1400b0050_34
#define s_140dc1b30_45 s_140003a10_33
#define s_140dc1b30_46 s_1400095e0_35

struct s_140dc1b30_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[64];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[1];
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1b30_1) == 127, "");
struct s_140dc1b30_34 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[29];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[278];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1b30_34) == 343, "");
struct s_140dc1b30_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1b30_35) == 64, "");
struct s_140dc1b30_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1b30_36) == 144, "");
struct s_140dc1b30_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1b30_37) == 136, "");
struct s_140dc1b30_38 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc1b30_38) == 64, "");

struct s_140123d80_0;
struct s_140af4620_36;
struct s_140dc1b30_1;

void sub_140dc1840(struct s_140dc1840_0 *a1);
int32_t sub_140dc1b30(struct s_140dc1b30_0 *a1, struct s_140dc1b30_1 *a2);

#ifdef __cplusplus
}
#endif

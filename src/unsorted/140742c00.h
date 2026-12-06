#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140742c00_32 s_140072420_39
#define s_140742d50_32 s_1400095e0_32
#define s_140742de0_0 s_1402e4dc0_2
#define s_140742de0_32 s_140001550_33
#define s_140742de0_33 s_140001140_32
#define s_140742de0_37 s_1400554e0_0
#define s_140742de0_38 s_140742de0_35
#define s_140742de0_39 s_140001550_33
#define s_140742de0_40 s_140001550_33

struct s_140742d50_0 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742d50_0) == 400, "");
struct s_140742de0_34 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[15];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742de0_34) == 42, "");
struct s_140742de0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742de0_35) == 40, "");
struct s_140742de0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742de0_36) == 26, "");

struct s_140742d50_0;
struct s_1402e4dc0_2;

void sub_140742c00(struct s_140742d50_0 *a1);
void sub_140742d50(struct s_140742d50_0 *a1);
void sub_140742de0(struct s_140742de0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

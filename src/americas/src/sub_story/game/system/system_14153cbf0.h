#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153cbf0_32 s_1410cdc40_36
#define s_14153cbf0_35 s_1401184e0_32
#define s_14153cbf0_40 s_140003340_34
#define s_14153cbf0_45 s_1400955c0_34
#define s_14153cbf0_48 s_14003d350_38
#define s_14153cbf0_49 s_1400095e0_35

struct s_14153cbf0_34 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[12];
    uint32_t f0x664_32;
    uint8_t _pad_0x668[12];
    uint32_t f0x674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cbf0_34) == 1656, "");
struct s_14153cbf0_37 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cbf0_37) == 152, "");
struct s_14153cbf0_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cbf0_38) == 160, "");
struct s_14153cbf0_39 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cbf0_39) == 64, "");
struct s_14153cbf0_41 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cbf0_41) == 42, "");
struct s_14153cbf0_43 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cbf0_43) == 44, "");
struct s_14153cbf0_47 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153cbf0_47) == 341, "");
#define s_14153cbf0_33 class_146208640
#define s_14153cbf0_36 class_146303640
#define s_14153cbf0_0 class_146528800
#define s_14153cbf0_42 class_14668a9f0
#define s_14153cbf0_44 class_14668a9f0
#define s_14153cbf0_46 class_14668a9f0

#define s_14153cbf0_0 class_146528800
struct class_146528800;

void sub_14153cbf0(struct s_14153cbf0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif

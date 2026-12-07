#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457be860_1 s_1400016d0_33
#define s_1457bf010_37 s_1400016d0_33
#define s_1457bf010_36 s_14002cd70_0
#define s_1457be860_0 s_1404f4ef0_43
#define s_1457bef30_0 s_1404f4ef0_43
#define s_1457bf010_0 s_1404f4ef0_43
#define s_1457be860_34 s_14021d600_32
#define s_1457be860_35 s_14000b810_32
#define s_1457bef30_1 s_1457be860_35
#define s_1457be860_36 s_140014650_34
#define s_1457be860_37 s_140596da0_50
#define s_1457be860_38 s_140001440_32
#define s_1457be860_39 s_1400778c0_32
#define s_1457be860_40 s_14000e2a0_37
#define s_1457be860_41 s_141314ed0_35
#define s_1457bef30_32 s_140014650_34
#define s_1457bf010_32 s_14018d460_32
#define s_1457bf010_33 s_140c4c800_32

struct s_1457be860_33 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[16];
    uint8_t f0x148_8;
    uint8_t f0x149_8;
    uint8_t _pad_0x14a[3];
    uint8_t f0x14d_8;
    uint8_t _pad_0x14e[186];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[48];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457be860_33) == 580, "");
struct s_1457beeb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4816];
            uint32_t f0x12e0_32;
            uint8_t _pad_0x12e4[4];
            uint32_t f0x12e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4832];
            uint64_t f0x12e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457beeb0_0) == 4844, "");
struct s_1457bf010_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457bf010_34) == 152, "");
struct s_1457bf010_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457bf010_35) == 160, "");
#define s_1457be860_32 class_1463b5c60

struct class_1463b0070;
struct s_1400016d0_33;
struct s_1457beeb0_0;
struct s_14000b810_32;

void sub_1457be860(struct class_1463b0070 *a1, struct s_1457be860_1 *a2);
__regs_t sub_1457beeb0(struct s_1457beeb0_0 *a1);
void sub_1457bef30(struct class_1463b0070 *a1, struct s_1457bef30_1 *a2);
void sub_1457bf010(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f0de0_33 s_1400016d0_33
#define s_1440f0de0_46 s_14002cd70_0
#define s_1440f0de0_37 s_140117d30_32
#define s_1440f0de0_0 s_14050b920_0
#define s_1440f0de0_34 s_1408b6dc0_37
#define s_1440f0de0_35 s_142842e40_42
#define s_1440f0de0_36 s_140003c30_33
#define s_1440f0de0_38 s_14004cb50_0
#define s_1440f0de0_39 s_1401ce460_34
#define s_1440f0de0_40 s_140a10ed0_33
#define s_1440f0de0_41 s_140a10ed0_33
#define s_1440f0de0_42 s_140001000_32
#define s_1440f1710_32 s_140001550_32
#define s_1440f1710_33 s_140001440_34
#define s_1440f1710_34 s_140001440_32
#define s_1440f1710_35 s_140001440_34
#define s_1440f1710_36 s_14089fe00_33
#define s_1440f1710_37 s_140003a10_33
#define s_1440f1710_38 s_140003a10_33

struct s_1440f0de0_1 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[106];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f0de0_1) == 160, "");
struct s_1440f0de0_32 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[32];
    uint8_t f0x91_8;
    uint8_t _pad_0x92[90];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[12];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[29];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f0de0_32) == 286, "");
struct s_1440f0de0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f0de0_43) == 24, "");
struct s_1440f0de0_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1912];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[64];
    uint32_t f0x7c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f0de0_44) == 1996, "");
struct s_1440f1710_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[19];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f1710_0) == 32, "");
#define s_1440f0de0_45 class_14653e240

struct s_14050b920_0;
struct s_1440f0de0_1;
struct s_1440f1710_0;

extern uint32_t g_14a9ad8c0;
extern uint32_t g_14a9ad8c4;
extern uint32_t g_14a9ad8c8;
extern uint32_t g_14a9ad8cc;
extern uint32_t g_14a9ad8d0;
extern uint32_t g_14a9ad8d4;

int8_t sub_1440f0de0(struct s_1440f0de0_0 *a1, struct s_1440f0de0_1 *a2, uint64_t a3);
void sub_1440f1710(struct s_1440f1710_0 *a1);
int8_t sub_1440f1920(uint32_t a1);

#ifdef __cplusplus
}
#endif

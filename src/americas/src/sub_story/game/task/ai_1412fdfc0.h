#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412fe230_0 s_14076ff70_0
#define s_1412fe110_32 s_140809480_39
#define s_1412fe3a0_0 s_1408e4d10_0
#define s_1412fdfc0_32 s_14004a9e0_33
#define s_1412fdfc0_34 s_14004a9e0_33
#define s_1412fdfc0_35 s_14004a9e0_33
#define s_1412fdfc0_36 s_14004a9e0_33

struct s_1412fdfc0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fdfc0_2) == 16, "");
struct s_1412fdfc0_33 {
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fdfc0_33) == 44, "");
struct s_1412fe150_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fe150_0) == 104, "");
struct s_1412fe150_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[112];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fe150_32) == 218, "");
struct s_1412fe250_0 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fe250_0) == 448, "");
struct s_1412fe250_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[416];
            uint64_t f0x1a0_64;
            uint32_t f0x1a8_32;
            uint64_t f0x1ac_64;
            uint8_t _pad_0x1b4[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[433];
            uint64_t f0x1b1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fe250_32) == 441, "");
struct s_1412fe3c0_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fe3c0_0) == 41, "");
#define s_1412fe110_0 class_1463d8f38

struct class_1463daa60;
struct class_14659e650;
struct s_14076ff70_0;
struct s_1412fdfc0_2;
#define s_1412fe110_0 class_1463d8f38
struct class_1463d8f38;
struct s_1412fe150_0;
struct s_14076ff70_0;
struct s_1412fe250_0;
struct s_1408e4d10_0;
struct s_1412fe3c0_0;

extern uint64_t g_146ad9688;
extern uint64_t g_146d32ed0;

int32_t sub_1412fe0c0(void *a1);
struct class_14659e650 *class_1466406c0__vf1(void);
struct class_14659e650 *class_1463d8f28__vf1(void);
void sub_1412fe110(struct s_1412fe110_0 *a1);
void sub_1412fe150(struct s_1412fe150_0 *a1);
struct s_14076ff70_0 *sub_1412fe200(struct s_14076ff70_0 *a1);
struct s_1412fe230_0 *sub_1412fe230(struct s_1412fe230_0 *a1);
void sub_1412fe250(struct s_1412fe250_0 *a1);
struct s_1412fe3a0_0 *sub_1412fe370(struct s_1412fe3a0_0 *a1);
struct s_1412fe3a0_0 *sub_1412fe3a0(struct s_1412fe3a0_0 *a1, float a2);
struct s_1412fe3c0_0 *sub_1412fe3c0(struct s_1412fe3c0_0 *a1);

#ifdef __cplusplus
}
#endif

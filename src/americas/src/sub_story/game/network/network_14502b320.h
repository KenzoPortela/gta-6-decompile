#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14502b320_1 s_140176260_1
#define s_14502b320_32 s_140001550_32
#define s_14502b320_33 s_140003a10_33
#define s_14502b320_36 s_14057cff0_0
#define s_14502b320_37 s_140003a10_33
#define s_14502b320_39 s_140003a10_33
#define s_140176260_0 s_14011e390_2

struct s_14502b320_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14502b320_34) == 4800, "");
struct s_14502b320_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74528];
            uint64_t f0x12320_64;
            uint8_t _pad_0x12328[8];
            uint64_t f0x12330_64;
            uint8_t _pad_0x12338[40];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[3];
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[50];
            uint64_t f0x123b0_64;
            uint8_t _pad_0x123b8[52];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[13];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[8];
            uint32_t f0x12530_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
            uint8_t f0x12523_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14502b320_35) == 75060, "");
struct s_14502b320_38 {
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
    union { uint32_t f0x55c_32; float f0x55c_f32; };
    uint8_t _pad_0x560[404];
    uint32_t f0x6f4_32;
    uint8_t _pad_0x6f8[28];
    uint8_t f0x714_8;
    uint8_t _pad_0x715[15];
    union { uint32_t f0x724_32; float f0x724_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14502b320_38) == 1832, "");

struct s_14011e390_2;
struct s_140176260_1;

int32_t sub_14502b320(struct s_140176260_0 *a1, struct s_14502b320_1 *a2);

#ifdef __cplusplus
}
#endif

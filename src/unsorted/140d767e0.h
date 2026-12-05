#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d76ae0_2 s_1400016d0_33
#define s_140d76fe0_1 s_1400016d0_33
#define s_140d767f0_32 s_1401338a0_32
#define s_140d76860_32 s_1400535c0_34
#define s_140d76a40_0 s_140d76970_0
#define s_140d76ae0_0 s_140d76970_0
#define s_140d76970_32 s_140001440_34
#define s_140d76a40_32 s_140001440_34
#define s_140d76a40_33 s_140013a90_34
#define s_140d76ae0_32 s_1400d5340_47
#define s_140d76ae0_33 s_140013a90_34
#define s_140d76ae0_34 s_1404184a0_51
#define s_140d76ae0_35 s_1401f7500_74
#define s_140d76ae0_36 s_140082570_33
#define s_140d76ae0_37 s_14006a130_0
#define s_140d76ee0_32 s_140057970_32
#define s_140d76fe0_32 s_140386cc0_37
#define s_140f8e9a0_0 s_1400016d0_33
#define s_140f8e9a0_2 s_140082520_32
#define s_140f8ea80_0 s_1400016d0_33
#define s_140f8ea80_1 s_1400016d0_33

struct s_140d76860_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[10838];
            uint32_t f0x2a78_32;
            uint8_t _pad_0x2a7c[34713];
            uint8_t f0xb215_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d76860_0) == 45590, "");
struct s_140d76910_1 {
    uint8_t _pad_0x0[45684];
    uint8_t f0xb274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d76910_1) == 45685, "");
struct s_140d76970_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[80];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[44];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[36];
            uint32_t f0xb0_32;
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
            uint8_t _pad_0xba[38];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[32];
            uint32_t f0x104_32;
            uint8_t _pad_0x108[536];
            uint32_t f0x320_32;
            uint32_t f0x324_32;
            uint32_t f0x328_32;
            uint32_t f0x32c_32;
            uint32_t f0x330_32;
            uint8_t _pad_0x334[8];
            uint32_t f0x33c_32;
            uint8_t f0x340_8;
            uint8_t f0x341_8;
            uint8_t _pad_0x342[2];
            uint8_t f0x344_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[800];
            uint64_t f0x320_64;
            uint8_t _pad1_0x328[24];
            uint16_t f0x340_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[832];
            uint32_t f0x340_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d76970_0) == 837, "");

struct s_140d76860_0;
struct s_140d76910_1;
struct s_140d76970_0;
struct s_140d76970_0;
struct s_140d76970_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140082520_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140f8ea80_2;

extern uint32_t g_149e44958;
extern uint32_t g_14a94b4b4;
extern uint32_t g_14a94b4b8;
extern uint32_t g_14a94b4bc;
extern uint32_t g_14a94b5d8;
extern uint32_t g_14a94b5e0;

int8_t sub_140d767e0(void);
void sub_140d767f0(void);
void sub_140d76860(struct s_140d76860_0 *a1);
void sub_140d76910(struct s_140d76970_0 *a1, struct s_140d76910_1 *a2, void *a3);
void sub_140d76970(struct s_140d76970_0 *a1, void *a2);
void sub_140d76a40(struct s_140d76a40_0 *a1);
uint64_t sub_140d76ae0(struct s_140d76ae0_0 *a1, uint32_t a2, struct s_140d76ae0_2 *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_140d76e90(struct s_140f8ea80_0 *a1, struct s_140f8ea80_1 *a2, struct s_140f8ea80_2 *a3);
uint64_t sub_140d76ea0(uint32_t a1, struct s_140f8e9a0_0 *a2, void *a3, struct s_140f8e9a0_2 *a4);
int32_t sub_140d76ee0(void *a1);
int32_t sub_140d76fe0(void *a1, struct s_140d76fe0_1 *a2);

#ifdef __cplusplus
}
#endif

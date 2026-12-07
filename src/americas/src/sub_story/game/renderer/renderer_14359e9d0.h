#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435a08c0_16 s_140004430_0
#define s_1435a08c0_35 s_140004430_0
#define s_1435a0ac0_35 s_140004430_0
#define s_1435a0ac0_37 s_140004430_0
#define s_1435a0cb0_16 s_140004430_0
#define s_1435a0cb0_38 s_140004430_0
#define s_14359ea30_32 s_1400682f0_33
#define s_14359ea30_33 s_14000b5b0_33
#define s_14359f750_0 s_140095400_0
#define s_1435a06c0_32 s_14295b950_35
#define s_1435a08c0_32 s_140001550_32
#define s_1435a08c0_33 s_140003a10_33
#define s_1435a08c0_34 s_1400313f0_36
#define s_1435a08c0_38 s_140003a10_33
#define s_1435a08c0_39 s_140125ba0_53
#define s_1435a08c0_40 s_140125ba0_53
#define s_1435a08c0_41 s_140003a10_33
#define s_1435a0ac0_32 s_140001550_32
#define s_1435a0ac0_33 s_140003a10_33
#define s_1435a0ac0_34 s_1400313f0_36
#define s_1435a0ac0_36 s_140003a10_33
#define s_1435a0cb0_32 s_140001550_32
#define s_1435a0cb0_33 s_140003a10_33
#define s_1435a0cb0_34 s_141184dd0_34
#define s_1435a0cb0_35 s_140003a10_33
#define s_1435a0cb0_36 s_140003a10_33
#define s_1435a0cb0_37 s_140003a10_33
#define s_1435a0cb0_39 s_140003a10_33
#define s_1435a0cb0_40 s_140003a10_33
#define s_1435a0cb0_41 s_140003a10_33
#define s_1435a1490_0 s_1400b2080_32
#define s_1435a1490_32 s_140001550_32
#define s_1435a1490_33 s_140003a10_33
#define s_1435a1490_34 s_140003a10_33
#define s_1435a1490_36 s_140655840_16

struct s_14359f690_0 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[20];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[6];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14359f690_0) == 132, "");
struct s_1435a06c0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435a06c0_1) == 48, "");
struct s_1435a06c0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435a06c0_33) == 52, "");
struct s_1435a08c0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435a08c0_36) == 16, "");
struct s_1435a08c0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435a08c0_37) == 16, "");
struct s_1435a0ac0_0 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[24];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435a0ac0_0) == 120, "");
struct s_1435a0cb0_0 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[22];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435a0cb0_0) == 104, "");
struct s_1435a1490_35 {
    uint8_t _pad_0x0[4792];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435a1490_35) == 4800, "");

struct s_14359f690_0;
struct s_140095400_0;
struct s_1435a06c0_1;
struct s_1435a0ac0_0;
struct s_1435a0cb0_0;
struct s_1400b2080_32;

extern uint32_t g_146b4e124;
extern uint32_t g_1492aef84;
extern uint8_t g_1492b1910[];
extern uint8_t g_1492b1920[];
extern uint8_t g_1492b1930[];
extern uint8_t g_1492b1940[];
extern uint8_t g_1492b1948[];
extern uint8_t g_1492b1949[];
extern uint8_t g_1492b194c[];
extern uint8_t g_1492b1950[];
extern uint8_t g_1492b1960[];
extern uint8_t g_1492b1964[];
extern uint8_t g_1492b1968[];
extern uint8_t g_1492b196c[];
extern uint8_t g_1492b1970[];
extern uint8_t g_1492b1978[];
extern uint8_t g_1492b197c[];
extern uint8_t g_14a94c28c[];

int16_t sub_14359e9d0(void);
float sub_14359e9e0(void);
void sub_14359e9f0(void);
int32_t sub_14359ea00(void);
void sub_14359ea10(uint32_t a1);
void sub_14359ea20(void);
void sub_14359ea30(void);
void sub_14359f010(void *a1, void *a2, uint64_t a3);
void sub_14359f690(struct s_14359f690_0 *a1);
void sub_14359f750(struct s_14359f750_0 *a1, void *a2, void *a3);
int8_t sub_1435a06c0(uint64_t a1, struct s_1435a06c0_1 *a2);
void sub_1435a08c0(void);
int32_t sub_1435a0ab0(void);
void sub_1435a0ac0(struct s_1435a0ac0_0 *a1);
void sub_1435a0cb0(struct s_1435a0cb0_0 *a1, float a2);
void sub_1435a1490(struct s_1435a1490_0 *a1);
void sub_1435a1600(void);
uint64_t sub_1435a1620(float a1, void *a2, float a3, void *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

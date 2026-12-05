#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408abd20_32 s_140068c00_35
#define s_1408abe30_32 s_1406d39f0_32
#define s_1408abef0_0 s_1400189b0_35
#define s_1408abef0_32 s_140051d40_34
#define s_1408abf30_33 s_140001550_33
#define s_1408ac060_32 s_140001440_32
#define s_1408ac250_32 s_14000a5e0_32
#define s_1408ac2e0_32 s_140004550_0
#define s_1408ac2e0_33 s_140003340_34
#define s_1408ac3e0_32 s_140051d40_34
#define s_1408ac3e0_33 s_140003ab0_36

struct s_1408abf30_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408abf30_32) == 28, "");
struct s_1408ac060_33 {
    uint8_t _pad_0x0[1876];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac060_33) == 1888, "");
struct s_1408ac2e0_0 {
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[12];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[12];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac2e0_0) == 252, "");

struct s_1400189b0_35;
struct s_1408ac2e0_0;

extern uint8_t g_14926ab98[];
extern uint32_t g_14926ab9c;
extern uint64_t g_14926aba0;
extern uint8_t g_14926aba8[];
extern uint32_t g_14926abac;
extern uint8_t g_14926abb0[];
extern uint8_t g_14926abb1;
extern uint8_t g_14926abb2;
extern uint32_t g_14926abc0;
extern uint32_t g_14926abc4;
extern uint64_t g_14926abd8;
extern uint8_t g_149a62e60;
extern uint32_t g_149a62e78;
extern uint64_t g_149a62e80;

void sub_1408abcf0(void);
int32_t sub_1408abd10(void);
void sub_1408abd20(void);
int32_t sub_1408abd80(void *a1);
int8_t sub_1408abe00(uint32_t a1, uint32_t a2);
int32_t sub_1408abe30(void);
int32_t sub_1408abef0(struct s_1408abef0_0 *a1);
void sub_1408abf30(uint128_t a1);
void sub_1408abff0(void);
int8_t sub_1408ac060(void);
float sub_1408ac0c0(int8_t a1, float a2);
void sub_1408ac130(void);
int32_t sub_1408ac250(void);
int8_t sub_1408ac2e0(struct s_1408ac2e0_0 *a1);
int32_t sub_1408ac380(void);
uint128_t sub_1408ac3e0(void);
int32_t sub_1408ac490(uint32_t a1);
int8_t sub_1408ac4b0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

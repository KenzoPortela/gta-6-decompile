#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b2c7d0_0 s_140b2b510_0
#define s_140b2bad0_0 s_140004550_0
#define s_140b2c100_0 s_140025f40_2
#define s_140b2c100_1 s_140005a50_0
#define s_140b2c100_32 s_140001550_32
#define s_140b2c100_33 s_140003a10_33
#define s_140b2c100_34 s_14001a000_35
#define s_140b2c100_35 s_140003a10_33
#define s_140b2c6b0_2 s_140005030_32
#define s_140b2c6b0_3 s_140005030_32

struct s_140b2b510_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2b510_0) == 18, "");

struct s_140b2b510_0;
struct s_140004550_0;
struct s_140025f40_2;
struct s_140005a50_0;
struct s_140005030_32;
struct s_140005030_32;
struct s_140b2b510_0;

extern uint32_t g_147b942c8;

void sub_140b2b510(struct s_140b2b510_0 *a1);
int8_t sub_140b2bab0(void);
uint128_t sub_140b2bad0(struct s_140b2bad0_0 *a1, void *a2, void *a3);
void sub_140b2bc20(uint8_t a1, struct s_140b2c100_0 *a2, void *a3);
void sub_140b2bdb0(uint32_t a1, void *a2, float a3, uint8_t a4, uint32_t a5, uint32_t a6);
float sub_140b2c100(struct s_140b2c100_0 *a1, struct s_140b2c100_1 *a2);
uint128_t sub_140b2c5d0(void *a1, void *a2, void *a3, void *a4);
uint128_t sub_140b2c6b0(void *a1, void *a2, struct s_140b2c6b0_2 *a3, struct s_140b2c6b0_3 *a4);
uint128_t sub_140b2c7d0(struct s_140b2c7d0_0 *a1);

#ifdef __cplusplus
}
#endif

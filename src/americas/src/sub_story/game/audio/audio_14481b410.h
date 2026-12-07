#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14481ce30_0 s_14002cb00_35
#define s_14481ceb0_0 s_14002cb00_35
#define s_14481d090_0 s_14002cb00_35
#define s_14481d090_32 s_140047dc0_32
#define s_14481d1c0_0 s_14481b450_1
#define s_14481b450_32 s_14007c4d0_32
#define s_14481b450_34 s_140241f40_2
#define s_14481b450_35 s_140014650_34
#define s_14481b450_36 s_141278c90_32
#define s_14481b450_39 s_140006000_32
#define s_14481b450_41 s_141278c90_32
#define s_14481b450_42 s_140057c80_38
#define s_14481b450_43 s_141278c90_32
#define s_14481c580_2 s_14001b020_1
#define s_14481c580_3 s_14001b020_1
#define s_14481c770_1 s_140003fc0_0
#define s_14481c820_1 s_140003fc0_0
#define s_14481cd40_1 s_140004ce0_1
#define s_14481cd40_2 s_140004ce0_1
#define s_14481cd40_3 s_140014c20_0
#define s_14481cd40_32 s_140014c20_0
#define s_14481ce30_1 s_140004ce0_1
#define s_14481ceb0_32 s_140004ce0_1
#define s_1406d25e0_0 s_14016dd30_0
#define s_14481ae30_0 s_14002cb00_35

struct s_14481b450_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481b450_1) == 96, "");
struct s_14481b450_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481b450_33) == 20, "");
struct s_14481b450_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481b450_37) == 32, "");
struct s_14481b450_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481b450_38) == 16, "");
#define s_14481db30_1 class_1466800a0
#define s_14481b450_40 class_146699e40

struct class_1466800a0;
struct s_14016dd30_0;
struct s_14002cb00_35;
struct s_14481b450_1;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_140014c20_0;
struct s_14002cb00_35;
struct s_140004ce0_1;
struct s_14002cb00_35;
struct s_14002cb00_35;
struct s_14481b450_1;

extern const uint8_t g_146680128[];
extern uint8_t g_149e4fda8[];

uint64_t class_1466800a0__vf1(void);
void sub_14481cd40(struct s_14481ce30_0 *a1, struct s_14481cd40_1 *a2, struct s_14481cd40_2 *a3, struct s_14481cd40_3 *a4, uint64_t a5);
void sub_14481cdd0(void *a1, void *a2, void *a3, void *a4);
int32_t sub_14481ce20(float a1, void *a2, void *a3);
float sub_14481ce30(struct s_14481ce30_0 *a1, struct s_14481ce30_1 *a2, void *a3);
uint128_t sub_14481ceb0(struct s_14481ceb0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);
__regs_t sub_14481d090(struct s_14481d090_0 *a1, void *a2, uint32_t a3, void *a4);
int32_t sub_14481d170(void *a1, void *a2);
float sub_14481d1c0(struct s_14481d1c0_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif

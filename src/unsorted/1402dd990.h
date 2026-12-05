#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402dd990_36 s_140070be0_32
#define s_1402dd990_37 s_140070be0_33
#define s_1402dd990_32 s_140001550_32
#define s_1402dd990_33 s_140003a10_33
#define s_1402dd990_34 s_14001a000_35
#define s_1402dd990_35 s_140003a10_33
#define s_1402dd990_40 s_140040120_33
#define s_1402dd990_41 s_140040120_33
#define s_1402dd990_42 s_140040120_33
#define s_1402dd990_43 s_140040120_33
#define s_1402de410_1 s_1402dde70_0
#define s_1402de6a0_1 s_1402dde70_0
#define s_1402de7e0_1 s_1402dde70_0
#define s_1402de590_2 s_14001b020_1
#define s_1402de5c0_0 s_1400aee10_36
#define s_1402de5c0_1 s_140025f40_2
#define s_1402de5c0_2 s_14001b8c0_0
#define s_1402de7e0_0 s_140008a30_3
#define s_1402de7e0_2 s_140008a30_3
#define s_1402deaf0_32 s_140007210_32
#define s_1402deaf0_33 s_140007210_32
#define s_1402deaf0_34 s_140007210_32
#define s_1402deaf0_35 s_140007210_32
#define s_1402dec90_32 s_1400b4670_32

struct s_1402dd990_38 {
    uint8_t _pad_0x0[896];
    uint32_t f0x380_32;
    uint8_t _pad_0x384[23844];
    uint32_t f0x60a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dd990_38) == 24748, "");
struct s_1402dd990_39 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dd990_39) == 44, "");
struct s_1402dde70_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[20];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dde70_0) == 57, "");
struct s_1402dde70_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dde70_1) == 20, "");
struct s_1402dde70_2 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dde70_2) == 20, "");
struct s_1402de6a0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402de6a0_0) == 16, "");
struct s_1402de950_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[24];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402de950_32) == 57, "");

struct s_1402dde70_0;
struct s_1402dde70_1;
struct s_1402dde70_2;
struct s_1402dde70_0;
struct s_14001b020_1;
struct s_1400aee10_36;
struct s_140025f40_2;
struct s_14001b8c0_0;
struct s_1402de6a0_0;
struct s_1402dde70_0;
struct s_140008a30_3;
struct s_1402dde70_0;
struct s_140008a30_3;

extern const uint8_t g_14638df08[];
extern const uint8_t g_14638df28[];
extern const uint8_t g_14638df48[];
extern const uint8_t g_14638df68[];
extern const uint8_t g_14638df88[];
extern const uint8_t g_14638dfa8[];
extern const uint8_t g_14674bd90[];
extern uint64_t g_147c84480;
extern uint32_t g_147c84490;
extern uint8_t g_147c8464c[];
extern uint8_t g_147c84654[];
extern uint8_t g_147c84658[];
extern uint8_t g_147c84660[];
extern uint8_t g_147c84664[];
extern uint8_t g_147c84668[];
extern uint8_t g_147c8466c[];
extern uint8_t g_147c84670[];
extern uint8_t g_147c84674[];
extern uint32_t g_147c8514c;
extern uint8_t g_147c85150[];
extern uint8_t g_147c85950[];
extern uint32_t g_147c86158;
extern uint8_t g_147ec88e8[];
extern uint64_t g_147ed0428;
extern uint8_t g_147ed0430[];
extern uint8_t g_147ed0438[];
extern uint32_t g_147ed043c;
extern uint64_t g_147ed0440;
extern uint32_t g_149e8de78;
extern uint64_t g_149e8de88;
extern v128_t g_149e8e198;
extern uint8_t g_14a91d310[];
extern uint64_t g_14a91d320;
extern uint8_t g_14a91d328[];
extern uint64_t g_14a91d388;
extern uint8_t g_14a91d390[];
extern uint32_t g_14a91d39c;
extern uint32_t g_14a91d744;

void sub_1402dd990(void);
uint128_t sub_1402dde10(void *a1, void *a2, void *a3);
void sub_1402dde70(struct s_1402dde70_0 *a1, struct s_1402dde70_1 *a2, struct s_1402dde70_2 *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7);
float sub_1402de360(uint128_t a1);
uint128_t sub_1402de3b0(uint128_t a1, uint8_t a2);
float sub_1402de410(int32_t a1, struct s_1402de410_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1402de590(struct s_1402de5c0_0 *a1, struct s_1402de5c0_1 *a2, struct s_1402de590_2 *a3, void *a4, uint64_t a5);
void sub_1402de5c0(struct s_1402de5c0_0 *a1, struct s_1402de5c0_1 *a2, struct s_1402de5c0_2 *a3, void *a4, uint64_t a5);
void sub_1402de5e0(void);
float sub_1402de6a0(struct s_1402de6a0_0 *a1, struct s_1402de6a0_1 *a2, uint32_t a3);
int32_t sub_1402de7a0(uint32_t a1, uint128_t a2);
int32_t sub_1402de7d0(uint32_t a1, uint32_t a2);
int32_t sub_1402de7e0(struct s_1402de7e0_0 *a1, struct s_1402de7e0_1 *a2, struct s_1402de7e0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6);
float sub_1402de950(uint32_t a1, uint128_t a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
float sub_1402dead0(float a1);
void sub_1402deaf0(void *a1, float a2, float a3);
void sub_1402dec90(void);
void sub_1402ded00(void *a1);

#ifdef __cplusplus
}
#endif

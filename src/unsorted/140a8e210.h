#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8e390_32 s_1400016d0_33
#define s_140a8eac0_32 s_1400016d0_33
#define s_140a8e2b0_33 s_140014c20_0
#define s_140a8e390_33 s_1400b3230_40
#define s_140a8e450_32 s_140001440_32
#define s_140a8e520_32 s_140001440_34
#define s_140a8e660_32 s_140001440_32
#define s_140a8e660_33 s_1403e9870_33
#define s_140a8e660_34 s_14003d350_38
#define s_140a8e660_35 s_1400019e0_34
#define s_140a8e880_32 s_140001440_32
#define s_140a8e880_35 s_1405e3870_32
#define s_140a8e880_36 s_140102500_35
#define s_140a8e880_37 s_140050480_35
#define s_140a8e880_38 s_140001440_34
#define s_140a8e880_39 s_140080b90_33
#define s_140a8e880_40 s_140066da0_33
#define s_140a8eac0_34 s_1401ee7c0_32
#define s_140a8eac0_35 s_140001440_34
#define s_140a8eac0_36 s_140001440_32
#define s_140a8eac0_37 s_140001440_34
#define s_140a8eac0_38 s_140001440_34
#define s_140a8eac0_40 s_1400027a0_34
#define s_140a8efd0_0 s_14001b8c0_0

struct s_140a8e2b0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8e2b0_32) == 32, "");
struct s_140a8e520_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[230];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8e520_0) == 252, "");
struct s_140a8e880_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8e880_33) == 4224, "");
struct s_140a8e880_34 {
    uint8_t _pad_0x0[336];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[104];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[36];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8e880_34) == 488, "");
struct s_140a8eac0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8eac0_33) == 2208, "");
struct s_140a8eac0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8eac0_39) == 40, "");
struct s_140a8efa0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8efa0_0) == 17, "");

struct s_140a8e520_0;
struct s_140a8efa0_0;
struct s_14001b8c0_0;

extern uint32_t g_146a1bfb4;
extern uint32_t g_146a1bfb8;
extern uint8_t g_147c31970[];
extern uint8_t g_147c31978[];
extern uint32_t g_147c319f8;
extern uint8_t g_147c31a00[];
extern uint8_t g_147c31a0c[];
extern uint8_t g_147c31a10[];
extern uint8_t g_147c31a14[];
extern uint8_t g_147c31a18[];
extern uint8_t g_147c31a1c[];
extern uint8_t g_147c31a20[];
extern uint8_t g_147c31a24[];
extern uint8_t g_147c31a28[];
extern uint8_t g_147c31a29[];
extern uint32_t g_147c31cc0;
extern uint32_t g_147c31cc4;
extern uint32_t g_147c31cc8;
extern uint32_t g_147c31ccc;
extern uint8_t g_147c31ce0[];
extern uint32_t g_147c31ce4;
extern uint64_t g_147c31ce8;
extern uint8_t g_147c31cf0;
extern uint64_t g_147c31d18;
extern uint8_t g_147c31d20;
extern uint8_t g_147c31d28[];
extern v256_t g_147c31d40;
extern uint64_t g_147c31f10;
extern uint32_t g_147c31f18;
extern uint64_t g_147c31f20;
extern uint64_t g_147c31f30;
extern uint64_t g_147c31f38;
extern uint64_t g_147c31f40;
extern uint64_t g_147c31f58;
extern uint32_t g_147c31f60;
extern uint32_t g_147c31fdc;
extern uint32_t g_147c32018;
extern uint32_t g_147c3208c;
extern uint32_t g_14a94b0c8;
extern uint32_t g_14a94b17c;
extern uint32_t g_14a94b2a8;
extern uint32_t g_14a94b2d0;
extern uint32_t g_14a94b3e8;
extern uint32_t g_14a94b4a0;
extern uint32_t g_14a94b4a4;
extern v256_t g_14a94b6e8;
extern uint8_t g_14a94b6ec[];
extern uint8_t g_14a94b6f0[];
extern uint8_t g_14a94b6f4[];
extern uint8_t g_14a94b6f8[];
extern uint8_t g_14a94b6fc[];
extern uint8_t g_14a94b700[];
extern uint8_t g_14a94b704[];
extern uint8_t g_14a94b708[];
extern uint8_t g_14a94b70c[];
extern uint8_t g_14a94b710[];
extern uint8_t g_14a94b714[];
extern uint64_t g_14a94b7a0;

int8_t sub_140a8e210(void);
void sub_140a8e230(void);
void sub_140a8e240(void);
void sub_140a8e270(void);
void sub_140a8e290(void);
int8_t sub_140a8e2b0(void);
void sub_140a8e2d0(void);
void sub_140a8e300(void);
void sub_140a8e390(void);
uint64_t sub_140a8e450(void);
uint64_t sub_140a8e520(struct s_140a8e520_0 *a1);
void sub_140a8e660(void);
void sub_140a8e7d0(void);
void sub_140a8e880(void);
void sub_140a8ea40(uint32_t a1);
void sub_140a8eac0(void);
void sub_140a8efa0(struct s_140a8efa0_0 *a1);
int32_t sub_140a8efd0(struct s_140a8efd0_0 *a1, uint8_t a2);
void sub_140a8f090(void);

#ifdef __cplusplus
}
#endif

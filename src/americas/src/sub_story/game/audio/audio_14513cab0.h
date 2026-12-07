#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14513d430_33 s_1400016d0_33
#define s_14513d180_2 s_14003ef50_0
#define s_14513d310_0 s_14003ef50_0
#define s_14513d430_3 s_14003ef50_0
#define s_14513d430_1 s_1400485b0_0
#define s_14513d430_37 s_14005acb0_0
#define s_14513d430_38 s_14005acb0_32
#define s_14513d430_39 s_1401767c0_0
#define s_14513ccb0_0 s_1409d8bb0_32
#define s_14513cc60_0 s_1401811e0_34
#define s_14513cc90_0 s_140006c10_32
#define s_14513cd50_32 s_140088f00_0
#define s_14513ce90_0 s_140004ce0_1
#define s_14513d180_32 s_140014c20_0
#define s_14513d180_33 s_140081150_36
#define s_14513d180_34 s_140001440_34
#define s_14513d180_35 s_14006e6b0_32
#define s_14513d430_32 s_140014c20_0
#define s_14513d430_34 s_1401811e0_34
#define s_14513d430_35 s_140031d50_32
#define s_14513d430_40 s_14000b5b0_33
#define s_14513d430_41 s_140001440_34
#define s_14513d430_42 s_140001440_34
#define s_14513d430_43 s_140001440_34
#define s_14513d430_44 s_140001440_34
#define s_14513d430_45 s_140001440_34
#define s_14513d430_46 s_140001440_34
#define s_14513d430_47 s_140001440_34

struct s_14513cab0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513cab0_0) == 97, "");
struct s_14513cd50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513cd50_0) == 36, "");
struct s_14513ce90_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513ce90_32) == 24, "");
struct s_14513d180_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513d180_1) == 24, "");
struct s_14513d430_36 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513d430_36) == 464, "");
#define s_14513ccb0_1 class_1465f7e20
#define s_14513d130_0 class_1465f7e20

struct s_14513cab0_0;
struct s_1401811e0_34;
struct s_140006c10_32;
struct s_1409d8bb0_32;
#define s_14513ccb0_1 class_1465f7e20
struct class_1465f7e20;
struct s_14513cd50_0;
struct s_140004ce0_1;
#define s_14513d130_0 class_1465f7e20
struct class_1465f7e20;
struct s_14513d180_1;
struct s_14003ef50_0;
struct s_14003ef50_0;
struct s_1400485b0_0;
struct s_14003ef50_0;

extern const uint8_t g_14676e2b0[];
extern const uint8_t g_14676e2d0[];

int32_t sub_14513cab0(struct s_14513cab0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5);
int8_t sub_14513cc60(struct s_14513cc60_0 *a1);
int32_t sub_14513cc90(struct s_14513cc90_0 *a1);
int32_t sub_14513ccb0(struct s_14513ccb0_0 *a1, struct s_14513ccb0_1 *a2);
uint64_t sub_14513cd50(struct s_14513cd50_0 *a1, struct s_14513d430_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
uint64_t sub_14513ce60(uint32_t a1);
uint64_t sub_14513ce90(struct s_14513ce90_0 *a1, struct s_14513d430_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
uint64_t sub_14513d100(uint32_t a1);
int32_t sub_14513d130(struct s_14513d130_0 *a1);
void *sub_14513d180(uint32_t a1, struct s_14513d180_1 *a2, struct s_14513d180_2 *a3);
void *sub_14513d310(struct s_14513d310_0 *a1, uint32_t a2);
__regs_t sub_14513d430(uint32_t a1, struct s_14513d430_1 *a2, void *a3, struct s_14513d430_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_14513e260(int32_t a1);

#ifdef __cplusplus
}
#endif

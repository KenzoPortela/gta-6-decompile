#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406a7b10_0 s_1406a7ac0_0
#define s_1406a7b60_0 s_1406a7ac0_0
#define s_1406a7d60_0 s_1406a7ac0_0
#define s_1406a7ef0_0 s_1406a7ac0_0
#define s_1406a8060_0 s_1406a7ac0_0
#define s_1406a8170_0 s_1406a7ac0_0
#define s_1406a7ba0_0 s_1406a7ae0_0
#define s_1406a7df0_0 s_140007210_32
#define s_1406a7fe0_32 s_14005a760_32

struct s_1406a7ac0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[2052];
            uint32_t f0x848_32;
            uint8_t _pad_0x84c[4];
            uint16_t f0x850_16;
            uint8_t _pad_0x852[6];
            uint64_t f0x858_64;
            uint8_t _pad_0x860[8176];
            uint16_t f0x2850_16;
            uint8_t _pad_0x2852[8];
            uint16_t f0x285a_16;
            uint16_t f0x285c_16;
            uint8_t _pad_0x285e[2];
            uint32_t f0x2860_32;
            uint8_t _pad_0x2864[128];
            uint32_t f0x28e4_32;
            uint8_t _pad_0x28e8[9216];
            uint32_t f0x4ce8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[10272];
            uint32_t f0x2850_32;
            uint8_t _pad1_0x2854[6];
            uint32_t f0x285a_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a7ac0_0) == 19692, "");
struct s_1406a7ae0_0 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[172];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a7ae0_0) == 272, "");
struct s_1406a7c30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[10292];
            uint32_t f0x2858_32;
            uint16_t f0x285c_16;
            uint8_t _pad_0x285e[2];
            uint8_t f0x2860_8;
            uint8_t _pad_0x2861[131];
            uint32_t f0x28e4_32;
            uint8_t _pad_0x28e8[9216];
            uint32_t f0x4ce8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10330];
            uint16_t f0x285a_16;
            uint8_t _pad1_0x285c[4];
            uint32_t f0x2860_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a7c30_0) == 19692, "");
struct s_1406a7c80_0 {
    uint8_t _pad_0x0[2120];
    uint32_t f0x848_32;
    uint8_t _pad_0x84c[4];
    uint16_t f0x850_16;
    uint8_t _pad_0x852[6];
    uint64_t f0x858_64;
    uint8_t _pad_0x860[8176];
    uint32_t f0x2850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a7c80_0) == 10324, "");
struct s_1406a8170_1 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8170_1) == 6, "");

struct s_1406a7ac0_0;
struct s_1406a7ae0_0;
struct s_1406a7ac0_0;
struct s_1406a7ac0_0;
struct s_1406a7ae0_0;
struct s_1406a7c30_0;
struct s_1406a7c80_0;
struct s_1406a7ac0_0;
struct s_140007210_32;
struct s_1406a7ac0_0;
struct s_1406a7ac0_0;
struct s_1406a7ac0_0;
struct s_1406a8170_1;

extern uint8_t g_1469483be;
extern uint8_t g_147b99cf0[];
extern uint8_t g_147b99d60[];
extern uint64_t g_147b9a3f8;
extern uint16_t g_147b9a402;
extern uint16_t g_147b9a404;

void sub_1406a7a50(struct s_1406a7ae0_0 *a1, struct s_1406a7ac0_0 *a2);
int32_t sub_1406a7ac0(struct s_1406a7ac0_0 *a1);
void sub_1406a7ae0(struct s_1406a7ae0_0 *a1, struct s_1406a7c80_0 *a2);
void sub_1406a7b10(struct s_1406a7b10_0 *a1);
int32_t sub_1406a7b50(uint32_t a1, uint32_t a2);
int32_t sub_1406a7b60(struct s_1406a7b60_0 *a1);
void sub_1406a7ba0(struct s_1406a7ba0_0 *a1, struct s_1406a7ef0_0 *a2);
void sub_1406a7be0(struct s_1406a7d60_0 *a1);
void sub_1406a7c30(struct s_1406a7c30_0 *a1);
void sub_1406a7c80(struct s_1406a7c80_0 *a1, uint64_t a2);
int8_t sub_1406a7d60(struct s_1406a7d60_0 *a1, void *a2);
__regs_t sub_1406a7df0(struct s_1406a7df0_0 *a1, void *a2);
void *sub_1406a7e20(void *a1, void *a2, void *a3);
void *sub_1406a7e70(void *a1, void *a2, void *a3);
void sub_1406a7ef0(struct s_1406a7ef0_0 *a1, uint16_t a2, uint64_t a3);
void *sub_1406a7fe0(void *a1, void *a2, void *a3);
void sub_1406a8060(struct s_1406a8060_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
void sub_1406a8170(struct s_1406a8170_0 *a1, struct s_1406a8170_1 *a2);

#ifdef __cplusplus
}
#endif

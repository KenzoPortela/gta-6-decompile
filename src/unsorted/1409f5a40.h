#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f6460_34 s_14003f3f0_0
#define s_1409f6460_0 s_1401424c0_35
#define s_1409f5ce0_0 s_140936bf0_0
#define s_1409f6150_0 s_140936bf0_0
#define s_1409f5ce0_32 s_140936bf0_32
#define s_1409f6150_32 s_140936bf0_32
#define s_1409f63d0_0 s_140964080_53
#define s_1409f5a70_0 s_140663990_34
#define s_1409f5a70_33 s_140005030_32
#define s_1409f5d70_32 s_140936c70_32
#define s_1409f5d70_33 s_14005bce0_43
#define s_1409f5d70_34 s_14005bce0_43
#define s_1409f5d70_35 s_14005bce0_43
#define s_1409f5e80_0 s_140132610_33
#define s_1409f6670_1 s_140303700_1
#define s_1409f66d0_32 s_140080e00_33
#define s_1409f66d0_34 s_140073030_34

struct s_1409f5a40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5a40_0) == 16, "");
struct s_1409f5a70_16 {
    uint8_t _pad_0x0[120940];
    uint32_t f0x1d86c_32;
    uint64_t f0x1d870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5a70_16) == 120952, "");
struct s_1409f5a70_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[120932];
    uint32_t f0x1d86c_32;
    uint64_t f0x1d870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5a70_32) == 120952, "");
struct s_1409f5bf0_0 {
    uint8_t _pad_0x0[105129];
    uint8_t f0x19aa9_8;
    uint8_t f0x19aaa_8;
    uint8_t _pad_0x19aab[4493];
    uint64_t f0x1ac38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5bf0_0) == 109632, "");
struct s_1409f5c60_0 {
    uint8_t _pad_0x0[105110];
    uint8_t f0x19a96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5c60_0) == 105111, "");
struct s_1409f5c70_0 {
    uint8_t _pad_0x0[105115];
    uint8_t f0x19a9b_8;
    uint8_t f0x19a9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5c70_0) == 105117, "");
struct s_1409f5ca0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[105111];
            uint8_t f0x19a97_8;
            uint8_t f0x19a98_8;
            uint8_t f0x19a99_8;
            uint8_t f0x19a9a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[105112];
            uint16_t f0x19a98_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5ca0_0) == 105115, "");
struct s_1409f5ea0_0 {
    uint8_t _pad_0x0[105122];
    uint8_t f0x19aa2_8;
    uint8_t f0x19aa3_8;
    uint8_t f0x19aa4_8;
    uint8_t _pad_0x19aa5[1];
    uint8_t f0x19aa6_8;
    uint8_t _pad_0x19aa7[97];
    union { uint32_t f0x19b08_32; float f0x19b08_f32; };
    uint8_t f0x19b0c_8;
    uint8_t _pad_0x19b0d[11];
    uint32_t f0x19b18_32;
    uint32_t f0x19b1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5ea0_0) == 105248, "");
struct s_1409f6400_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[60];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[196];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[4];
            uint8_t f0x12c_8;
            uint8_t f0x12d_8;
            uint8_t _pad_0x12e[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[197];
            uint64_t f0x125_64;
            uint16_t f0x12d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6400_0) == 303, "");
struct s_1409f6430_0 {
    uint8_t _pad_0x0[104592];
    uint64_t f0x19890_64;
    uint32_t f0x19898_32;
    uint32_t f0x1989c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6430_0) == 104608, "");
struct s_1409f6430_1 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6430_1) == 24, "");
struct s_1409f66d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104896];
            uint64_t f0x199c0_64;
            uint8_t _pad_0x199c8[40];
            uint8_t f0x199f0_8;
            uint8_t _pad_0x199f1[47];
            uint32_t f0x19a20_32;
            uint8_t _pad_0x19a24[4];
            uint64_t f0x19a28_64;
            uint64_t f0x19a30_64;
            uint32_t f0x19a38_32;
            uint8_t _pad_0x19a3c[20];
            uint32_t f0x19a50_32;
            uint8_t _pad_0x19a54[40];
            uint32_t f0x19a7c_32;
            uint8_t _pad_0x19a80[20];
            uint16_t f0x19a94_16;
            uint64_t f0x19a96_64;
            uint8_t f0x19a9e_8;
            uint16_t f0x19a9f_16;
            uint8_t f0x19aa1_8;
            uint32_t f0x19aa2_32;
            uint8_t f0x19aa6_8;
            uint8_t _pad_0x19aa7[73];
            uint32_t f0x19af0_32;
            uint8_t _pad_0x19af4[24];
            uint8_t f0x19b0c_8;
            uint8_t _pad_0x19b0d[3];
            uint32_t f0x19b10_32;
            uint32_t f0x19b14_32;
            uint32_t f0x19b18_32;
            uint8_t _pad_0x19b1c[2];
            uint16_t f0x19b1e_16;
            uint32_t f0x19b20_32;
            uint8_t _pad_0x19b24[36];
            uint64_t f0x19b48_64;
            uint16_t f0x19b50_16;
            uint16_t f0x19b52_16;
            uint8_t _pad_0x19b54[4];
            uint64_t f0x19b58_64;
            uint16_t f0x19b60_16;
            uint16_t f0x19b62_16;
            uint8_t _pad_0x19b64[4];
            uint64_t f0x19b68_64;
            uint8_t _pad_0x19b70[48];
            uint64_t f0x19ba0_64;
            uint64_t f0x19ba8_64;
            uint16_t f0x19bb0_16;
            uint16_t f0x19bb2_16;
            uint8_t _pad_0x19bb4[4];
            uint32_t f0x19bb8_32;
            uint32_t f0x19bbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[105012];
            uint32_t f0x19a34_32;
            uint8_t _pad1_0x19a38[296];
            uint32_t f0x19b60_32;
            uint8_t _pad1_0x19b64[76];
            uint32_t f0x19bb0_32;
            uint8_t _pad1_0x19bb4[4];
            uint64_t f0x19bb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f66d0_0) == 105408, "");
struct s_1409f66d0_33 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[320];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f66d0_33) == 668, "");
#define s_1409f6460_33 class_146186300
#define s_1409f6460_32 class_146628a10

struct s_1409f5a40_0;
struct s_140663990_34;
struct s_1409f5a70_16;
struct s_1409f5bf0_0;
struct s_1409f5c60_0;
struct s_1409f5c70_0;
struct s_1409f5ca0_0;
struct s_140936bf0_0;
struct s_140132610_33;
struct s_1409f5ea0_0;
struct s_140936bf0_0;
struct s_140964080_53;
struct s_1409f6400_0;
struct s_1409f6430_0;
struct s_1409f6430_1;
struct s_1401424c0_35;
struct s_140303700_1;
struct s_1409f66d0_0;

extern uint64_t g_149a631e0;

void sub_1409f5a40(struct s_1409f5a40_0 *a1);
struct s_1409f5a70_16 *sub_1409f5a70(struct s_1409f5a70_0 *a1, int32_t a2, struct s_1409f6460_0 *a3);
uint64_t sub_1409f5bf0(struct s_1409f5bf0_0 *a1, struct s_1409f6460_0 *a2);
int8_t sub_1409f5c60(struct s_1409f5c60_0 *a1);
void sub_1409f5c70(struct s_1409f5c70_0 *a1);
void sub_1409f5ca0(struct s_1409f5ca0_0 *a1);
uint64_t sub_1409f5ce0(struct s_1409f5ce0_0 *a1);
void sub_1409f5d70(void);
int8_t sub_1409f5e80(struct s_1409f5e80_0 *a1);
void sub_1409f5ea0(struct s_1409f5ea0_0 *a1);
int8_t sub_1409f60f0(uint64_t a1, void *a2, void *a3);
uint64_t sub_1409f6150(struct s_1409f6150_0 *a1, struct s_1409f6460_0 *a2);
void sub_1409f63b0(struct s_1409f63d0_0 *a1, uint8_t a2, uint8_t a3);
void sub_1409f63c0(struct s_1409f6400_0 *a1, struct s_1409f6670_1 *a2);
int32_t sub_1409f63d0(struct s_1409f63d0_0 *a1, uint8_t a2, uint8_t a3);
__regs_t sub_1409f6400(struct s_1409f6400_0 *a1, struct s_1409f6670_1 *a2);
float sub_1409f6430(struct s_1409f6430_0 *a1, struct s_1409f6430_1 *a2, float a3);
int32_t sub_1409f6460(struct s_1409f6460_0 *a1, uint64_t a2);
uint128_t sub_1409f6670(void *a1, struct s_1409f6670_1 *a2);
void sub_1409f66d0(struct s_1409f66d0_0 *a1, float a2, float a3, uint8_t a4);
void *sub_1409f6df0(void *a1, uint16_t a2, uint32_t a3);
void *sub_1409f6e20(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

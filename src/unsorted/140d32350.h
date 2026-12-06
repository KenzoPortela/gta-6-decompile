#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d32840_33 s_1402c25d0_32
#define s_140d32350_0 s_14063a170_0
#define s_140d32840_0 s_14063a170_0
#define s_140d32b00_0 s_14063a170_0
#define s_140d32dd0_0 s_14063a170_0
#define s_140d33d40_0 s_14063a170_0
#define s_140d32350_32 s_14063a170_32
#define s_140d32840_32 s_14063a170_32
#define s_140d32b00_32 s_14063a170_32
#define s_140d32dd0_32 s_14063a170_32
#define s_140d33d40_16 s_14063a170_32
#define s_140d32dd0_33 s_1400095e0_32
#define s_140d32dd0_34 s_14000bb80_34
#define s_140d32dd0_35 s_1400dd220_37
#define s_140d32dd0_36 s_140001830_35
#define s_140d32dd0_37 s_140014c20_0
#define s_140d32dd0_39 s_1400095e0_32
#define s_140d32dd0_40 s_1400095e0_32
#define s_140d33d40_33 s_14000e570_38

struct s_140d32dd0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32dd0_38) == 120, "");
struct s_140d33d40_32 {
    uint8_t _pad_0x0[236];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[115];
    uint8_t f0x160_8;
    uint8_t f0x161_8;
    uint8_t _pad_0x162[2];
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint64_t f0x178_64;
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    union { uint32_t f0x190_32; float f0x190_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33d40_32) == 404, "");

struct s_14063a170_0;
struct s_14063a170_0;
struct s_14063a170_0;
struct s_14063a170_0;
struct s_14063a170_0;

void sub_140d32350(struct s_140d32350_0 *a1, uint128_t a2);
void sub_140d32840(struct s_140d32840_0 *a1, float a2);
void sub_140d32b00(struct s_140d32b00_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4);
__regs_t sub_140d32dd0(struct s_140d32dd0_0 *a1, uint128_t a2, uint8_t a3);
void sub_140d33d40(struct s_140d33d40_0 *a1, float a2);

#ifdef __cplusplus
}
#endif

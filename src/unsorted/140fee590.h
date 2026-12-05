#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fee590_0 s_140350650_0
#define s_140fef010_0 s_140fee6e0_0
#define s_140fef220_0 s_140fee6e0_0
#define s_140fef6a0_0 s_140fee6e0_0
#define s_140fef220_1 s_140fee6e0_1
#define s_140fef6a0_1 s_140fee6e0_1
#define s_140fef010_32 s_140fee6e0_32
#define s_140fee6e0_33 s_1400044d0_32
#define s_140fee6e0_34 s_14000bb80_34
#define s_140fee6e0_35 s_140e14d70_35
#define s_140fee6e0_36 s_140095710_34
#define s_140fee6e0_37 s_140007210_32
#define s_140fee6e0_38 s_140064f50_34
#define s_140fee6e0_39 s_1400095e0_32
#define s_140fee6e0_40 s_1400095a0_32
#define s_140fee6e0_41 s_14003d350_38
#define s_140fef010_1 s_14044d9e0_33
#define s_140fef080_32 s_1400095e0_32
#define s_140fef080_33 s_1400095e0_32
#define s_140fef080_34 s_1400095e0_32
#define s_140fef080_35 s_140007210_32
#define s_140fef220_32 s_140095710_34
#define s_140fef220_33 s_140007210_32
#define s_140fef6a0_32 s_14000bb80_34
#define s_140fef6a0_33 s_1400dd220_37
#define s_140fef6a0_34 s_140e14d70_35
#define s_140fef6a0_35 s_140007210_32

struct s_140fee6e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee6e0_0) == 45, "");
struct s_140fee6e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee6e0_1) == 88, "");
struct s_140fee6e0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee6e0_32) == 12, "");
struct s_140fef080_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1128];
    uint64_t f0x490_64;
    uint64_t f0x498_64;
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[9];
    uint8_t f0x4b1_8;
    uint8_t _pad_0x4b2[382];
    uint32_t f0x630_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef080_0) == 1588, "");
struct s_140fef080_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fef080_1) == 89, "");

struct s_140350650_0;
struct s_140fee6e0_0;
struct s_140fee6e0_1;
struct s_140fee6e0_0;
struct s_14044d9e0_33;
struct s_140fef080_0;
struct s_140fef080_1;
struct s_140fee6e0_0;
struct s_140fee6e0_1;
struct s_140fee6e0_0;
struct s_140fee6e0_1;

extern const v256_t g_146184960;
extern const uint8_t g_1466e1930[];

void sub_140fee590(struct s_140fee590_0 *a1, uint8_t a2, void *a3, uint64_t a4, uint64_t a5);
void sub_140fee6e0(struct s_140fee6e0_0 *a1, struct s_140fee6e0_1 *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_140fef010(struct s_140fef010_0 *a1, struct s_140fef010_1 *a2, uint8_t a3);
int32_t sub_140fef080(struct s_140fef080_0 *a1, struct s_140fef080_1 *a2);
void sub_140fef220(struct s_140fef220_0 *a1, struct s_140fef220_1 *a2, void *a3);
int8_t sub_140fef680(void *a1);
void sub_140fef6a0(struct s_140fef6a0_0 *a1, struct s_140fef6a0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif

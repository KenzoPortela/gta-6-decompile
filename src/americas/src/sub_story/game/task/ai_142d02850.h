#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d02850_1 s_140b9e800_0
#define s_142d02ab0_1 s_140b9e800_0
#define s_142d02bd0_1 s_140b9e800_0
#define s_142d02950_0 s_140e3f740_33
#define s_142d02850_32 s_1400f9670_36
#define s_142d028b0_0 s_140003fc0_0
#define s_142d02920_16 s_140005030_32
#define s_142d02950_1 s_140007b80_0
#define s_142d02950_33 s_14023cc30_33
#define s_142d02950_34 s_140308e40_1
#define s_142d02a60_0 s_140095400_0
#define s_142d02bd0_0 s_140040120_33
#define s_142d02c80_0 s_142d02bd0_0

struct s_142d02950_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[14];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d02950_32) == 48, "");
struct s_142d02a70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d02a70_0) == 40, "");
struct s_142d02ab0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d02ab0_32) == 148, "");
struct s_142d02c80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d02c80_32) == 32, "");

struct s_140b9e800_0;
struct s_140003fc0_0;
struct s_140005030_32;
struct s_140e3f740_33;
struct s_140007b80_0;
struct s_140095400_0;
struct s_142d02a70_0;
struct s_140b9e800_0;
struct s_140040120_33;
struct s_140b9e800_0;
struct s_140040120_33;

int32_t sub_142d02850(void *a1, struct s_142d02850_1 *a2);
void sub_142d028b0(struct s_142d028b0_0 *a1, uint32_t a2);
struct s_142d02920_16 *sub_142d02920(void *a1, uint32_t a2, uint64_t a3);
void sub_142d02950(struct s_142d02950_0 *a1, struct s_142d02950_1 *a2);
uint64_t sub_142d02a60(struct s_142d02a60_0 *a1, uint32_t a2);
uint64_t sub_142d02a70(struct s_142d02a70_0 *a1, uint32_t a2);
int32_t sub_142d02ab0(void *a1, struct s_142d02ab0_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_142d02bb0(void *a1, uint32_t a2, struct s_142d02bd0_1 *a3);
void *sub_142d02bd0(struct s_142d02bd0_0 *a1, struct s_142d02bd0_1 *a2);
void sub_142d02c80(struct s_142d02c80_0 *a1, struct s_142d02850_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

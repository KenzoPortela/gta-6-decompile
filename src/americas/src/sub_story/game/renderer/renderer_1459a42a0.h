#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459a4a20_0 s_140008d40_0
#define s_1459a4ae0_0 s_140008d40_0
#define s_1459a42a0_1 s_140069d60_32
#define s_1459a4930_0 s_140123730_33
#define s_1459a4980_0 s_1459a4930_0
#define s_1459a4930_1 s_140040120_33
#define s_1459a4980_1 s_1459a4930_1
#define s_1459a4a20_1 s_140040120_33
#define s_1459a4ae0_1 s_1459a4a20_1
#define s_1459a4a70_32 s_1425ca260_16

struct s_1459a42a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459a42a0_32) == 18, "");
struct s_1459a4730_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[7];
    uint8_t f0x27_8;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[7];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint8_t f0x9a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459a4730_1) == 155, "");
#define s_1459a4640_0 class_1461ffe40

struct class_1461ffe40;
struct class_1465210e0;
struct s_140069d60_32;
struct s_1459a4730_1;
struct s_140123730_33;
struct s_140040120_33;
struct s_140123730_33;
struct s_140040120_33;
struct s_140008d40_0;
struct s_140040120_33;
struct s_140008d40_0;
struct s_140040120_33;

void sub_1459a42a0(void *a1, struct s_1459a42a0_1 *a2);
void sub_1459a46d0(uint32_t a1, uint32_t a2);
struct s_1459a4930_0 *sub_1459a4930(struct s_1459a4930_0 *a1, struct s_1459a4930_1 *a2);
void sub_1459a4980(struct s_1459a4980_0 *a1, struct s_1459a4980_1 *a2);
struct s_1459a4a20_0 *sub_1459a4a20(struct s_1459a4a20_0 *a1, struct s_1459a4a20_1 *a2);
void *sub_1459a4a70(uint32_t a1);
void sub_1459a4ae0(struct s_1459a4ae0_0 *a1, struct s_1459a4ae0_1 *a2);

#ifdef __cplusplus
}
#endif

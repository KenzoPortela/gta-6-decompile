#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ae57f0_32 s_1400016d0_33
#define s_143ae57f0_33 s_140001440_34
#define s_143ae5990_0 s_140014c20_0
#define s_143ae5990_1 s_140014c20_0

struct s_143ae5650_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4780];
            uint64_t f0x12c0_64;
            uint8_t _pad_0x12c8[8];
            uint64_t f0x12d0_64;
            uint32_t f0x12d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4802];
            uint16_t f0x12da_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae5650_0) == 4828, "");
#define s_143ae5b20_32 class_146628a10

struct class_1465287e0;
struct s_143ae5650_0;
struct s_140014c20_0;
struct s_140014c20_0;

void sub_143ae5650(struct s_143ae5650_0 *a1);
void sub_143ae57b0(void);
int32_t sub_143ae57f0(void *a1);
int32_t sub_143ae5990(struct s_143ae5990_0 *a1, struct s_143ae5990_1 *a2);
void *sub_143ae59a0(void *a1, uint32_t a2);
void sub_143ae5bf0(uint32_t a1);

#ifdef __cplusplus
}
#endif

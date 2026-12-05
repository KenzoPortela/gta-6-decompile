#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d9b360_0 s_140007f80_0
#define s_140d9b360_32 s_140309be0_32
#define s_140d9b7b0_32 s_1409f1d70_32
#define s_140d9b8e0_34 s_1409f1d70_32
#define s_140d9b480_1 s_140032130_34
#define s_140d9b480_33 s_140019720_34
#define s_140d9b720_0 s_140084350_38
#define s_140d9b7b0_33 s_140d9b760_32
#define s_140d9b8e0_32 s_140d9b760_32

struct s_140d9b480_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b480_0) == 16, "");
struct s_140d9b760_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b760_32) == 44, "");
struct s_140d9b8e0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[448];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b8e0_33) == 488, "");
#define s_140d9b440_0 class_1465b6020
#define s_140d9b760_0 class_1465bde70
#define s_140d9b7b0_0 class_1465bde70
#define s_140d9b8e0_0 class_1465bde70
#define s_140d9b480_32 class_146628a10
#define s_140d9b480_34 class_146628a10

struct class_1465bde70;
struct s_140007f80_0;
#define s_140d9b440_0 class_1465b6020
struct class_1465b6020;
struct s_140d9b480_0;
struct s_140032130_34;
struct s_140084350_38;

void sub_140d9b360(struct s_140d9b360_0 *a1);
void *sub_140d9b3b0(uint32_t a1);
void *sub_140d9b440(struct s_140d9b440_0 *a1);
void sub_140d9b480(struct s_140d9b480_0 *a1, struct s_140d9b480_1 *a2);
void *sub_140d9b720(struct s_140d9b720_0 *a1);
void sub_140d9b760(struct class_1465bde70 *a1);
void *sub_140d9b7b0(struct class_1465bde70 *a1, void *a2);
void sub_140d9b8e0(struct class_1465bde70 *a1, void *a2);

#ifdef __cplusplus
}
#endif

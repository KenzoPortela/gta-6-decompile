#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d6950_1 s_1405d6950_0
#define s_1405d6a20_32 s_140014c20_0
#define s_1405d6a20_33 s_140003fc0_0
#define s_1405d6a20_34 s_140001550_33
#define s_1405d7000_1 s_140003fc0_0
#define s_1405d7000_2 s_140003fc0_0
#define s_1405d72b0_0 s_14029af50_34
#define s_1405d72b0_1 s_140003fc0_0
#define s_1405d7810_0 s_140003fc0_0

struct s_1405d6950_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[2];
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[1];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6950_0) == 64, "");

struct class_14667b090;
struct s_1405d6950_0;
struct s_1405d6950_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_14029af50_34;
struct s_140003fc0_0;
struct s_140003fc0_0;

uint64_t sub_1405d6920(struct s_1405d72b0_0 *a1, struct s_1405d72b0_1 *a2, struct s_1405d7810_0 *a3, uint32_t a4);
int8_t sub_1405d6950(struct s_1405d6950_0 *a1, struct s_1405d6950_1 *a2, void *a3);
uint64_t sub_1405d6a20(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
uint64_t sub_1405d72b0(struct s_1405d72b0_0 *a1, struct s_1405d72b0_1 *a2, struct s_1405d7810_0 *a3, int32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

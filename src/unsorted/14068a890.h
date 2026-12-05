#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068a890_0 s_1400016d0_33
#define s_14068aa70_0 s_1400016d0_33
#define s_14068a890_34 s_140080cb0_32
#define s_14068a890_35 s_140613c50_34
#define s_14068aa70_33 s_140049ac0_43
#define s_14068aa70_34 s_140001000_32
#define s_14068ab40_32 s_14029c7e0_56
#define s_14068ab70_0 s_1400016d0_33

struct s_14068a890_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[564];
            uint8_t f0x234_8;
            uint8_t _pad_0x235[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[564];
            uint32_t f0x234_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068a890_32) == 568, "");
struct s_14068a890_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068a890_33) == 2288, "");
#define s_14068aa70_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_14068a890(struct s_14068a890_0 *a1);
int8_t sub_14068aa70(struct s_14068aa70_0 *a1);
int32_t sub_14068ab40(struct s_14068ab70_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458df2b0_32 s_1402137d0_37
#define s_1458df2b0_33 s_14001cf20_0
#define s_1458df2b0_34 s_140d8b880_34
#define s_1458df2b0_35 s_140049ac0_32
#define s_1458df2b0_37 s_140049ac0_43

struct s_1458df2b0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458df2b0_2) == 24, "");
struct s_1458df2b0_36 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458df2b0_36) == 108, "");

struct class_14638b170;
struct class_1465c7250;
struct s_1458df2b0_2;

extern const uint8_t g_1465c7250[];


#ifdef __cplusplus
}
#endif

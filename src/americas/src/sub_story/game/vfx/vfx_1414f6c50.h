#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f6c50_33 s_140014c60_34
#define s_1414f6c50_34 s_140d2cc60_32
#define s_1414f6c50_35 s_140001830_35
#define s_1414f6c50_36 s_140d2cc60_32
#define s_1414f6c50_37 s_140014c60_34
#define s_1414f6c50_38 s_140d2cc60_32
#define s_1414f6c50_39 s_140d2cc60_32
#define s_1414f6c50_40 s_140d2cc60_32
#define s_1414f6c50_41 s_140d2cc60_32
#define s_1414f6c50_42 s_140d2cc60_32
#define s_1414f6c50_43 s_140d2cc60_32

struct s_1414f6c50_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[5840];
    uint32_t f0x16e0_32;
    uint32_t f0x16e4_32;
    uint32_t f0x16e8_32;
    uint32_t f0x16ec_32;
    uint8_t _pad_0x16f0[208];
    uint64_t f0x17c0_64;
    uint64_t f0x17c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6c50_1) == 6096, "");
#define s_1414f6c50_32 class_146696f80

struct s_1414f6c50_1;

void sub_1414f6c50(void *a1, struct s_1414f6c50_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ddd730_32 s_140001550_32
#define s_140ddd730_33 s_1400682f0_33
#define s_140ddd730_34 s_14070c630_33
#define s_140ddd730_35 s_140003a10_33
#define s_140ddd730_36 s_140003a10_33
#define s_140ddd730_37 s_140003fc0_33
#define s_140ddd730_38 s_140003a10_33

struct s_140ddd730_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[672];
    uint8_t f0x2d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd730_0) == 729, "");

struct s_140ddd730_0;

extern uint8_t g_149251b00[];

int8_t sub_140ddd730(struct s_140ddd730_0 *a1, uint32_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif

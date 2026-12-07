#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454bc570_0 s_140d51010_0
#define s_1454bc570_34 s_14012c390_32
#define s_1454bc570_35 s_1400778c0_32
#define s_1454bc570_36 s_1400d0610_34
#define s_1454bc570_37 s_140005a50_0

struct s_1454bc570_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bc570_32) == 28, "");
struct s_1454bc570_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bc570_33) == 120, "");

struct s_140d51010_0;

extern uint32_t g_1492e1a68;
extern uint32_t g_1492e1a6c;

void sub_1454bc570(struct s_1454bc570_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

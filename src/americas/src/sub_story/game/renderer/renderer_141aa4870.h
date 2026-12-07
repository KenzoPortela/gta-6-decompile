#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141aa4970_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa4970_0) == 24, "");
struct s_141aa4970_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa4970_32) == 48, "");
struct s_141aa4970_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa4970_33) == 32, "");
#define s_141aa4900_0 class_1463dd9c0

struct class_1463dd810;
struct s_141aa4970_0;

extern uint8_t g_14765f5d8[];
extern uint8_t g_1497dfe64[];
extern uint32_t g_1497dfe8c;
extern uint8_t g_1497dfe90[];
extern uint8_t g_1497e05a8[];

int32_t sub_141aa4870(uint32_t a1, struct class_1463dd810 *a2);
void sub_141aa4900(struct class_1463dd810 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_141aa4970(struct s_141aa4970_0 *a1, struct class_1463dd810 *a2);

#ifdef __cplusplus
}
#endif

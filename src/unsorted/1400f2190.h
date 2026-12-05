#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f2190_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2190_0) == 24, "");
struct s_1400f2190_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2190_32) == 32, "");
struct s_1400f2190_33 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2190_33) == 88, "");
#define s_1400f2190_1 class_14659e650

struct s_1400f2190_0;
#define s_1400f2190_1 class_14659e650
struct class_14659e650;

extern uint64_t g_14abcd240;

int8_t sub_1400f2190(struct s_1400f2190_0 *a1, struct s_1400f2190_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

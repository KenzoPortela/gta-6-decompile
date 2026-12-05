#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c5f70_1 s_1411c5d30_1
#define s_1411c5d30_32 s_140052c00_37
#define s_1411c5d30_33 s_140040480_32
#define s_1411c5ea0_32 s_1400095e0_32
#define s_1411c5f00_32 s_14004a9e0_33
#define s_1411c5f70_32 s_14000c2f0_32

struct s_1411c5d30_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5d30_1) == 50, "");
struct s_1411c5f00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5f00_33) == 24, "");
#define s_1411c5d30_34 class_1466c83b0
#define s_1411c5f70_33 class_1466c83b0

struct class_14659e650;
struct class_1466c8350;
struct class_1466c8430;
struct s_1411c5d30_1;
struct s_1411c5d30_1;

extern uint8_t g_1480128e0[];
extern uint32_t g_1480128e8;

void *sub_1411c5ea0(uint32_t a1, struct class_14659e650 *a2);
uint64_t sub_1411c5f00(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

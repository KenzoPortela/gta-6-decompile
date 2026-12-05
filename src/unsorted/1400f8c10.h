#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f8c10_32 s_140001550_32
#define s_1400f8c10_33 s_140003a10_33
#define s_1400f8c10_34 s_14000bb80_33
#define s_1400f8c10_35 s_140047cd0_0

struct s_1400f8c10_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f8c10_1) == 72, "");

struct s_1400f8c10_1;

extern const uint8_t g_1466d3e00[];
extern uint64_t g_14ab76d7c;

int32_t sub_1400f8c10(void *a1, struct s_1400f8c10_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

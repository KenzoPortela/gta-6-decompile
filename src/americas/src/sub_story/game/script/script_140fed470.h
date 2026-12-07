#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fed470_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[18];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[40];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[124];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[12];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[10];
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed470_0) == 231, "");
struct s_140fed470_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[316];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed470_32) == 328, "");

struct s_140fed470_0;

extern uint8_t g_14a951b30[];
extern uint32_t g_14a951b38;

void *sub_140fed470(struct s_140fed470_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14120ae00_33 s_140004550_0
#define s_14120ae00_34 s_140001440_32

struct s_14120ae00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ae00_32) == 24, "");
struct s_14120ae60_0 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[60];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[60];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[60];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120ae60_0) == 272, "");

struct class_14662bde0;
struct s_14120ae60_0;

float sub_14120ae60(struct s_14120ae60_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bb45f0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint16_t f0x4_16;
    uint8_t _pad_0x6[6];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb45f0_0) == 20, "");
struct s_140bb45f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb45f0_32) == 20, "");

struct s_140bb45f0_0;

int8_t sub_140bb45f0(struct s_140bb45f0_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_140bb4730(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

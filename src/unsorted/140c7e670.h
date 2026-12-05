#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7e670_0 s_1401e87d0_0

struct s_140c7e670_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[160];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[28];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[616];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7e670_32) == 884, "");

struct class_146523ca0;

extern uint32_t g_149aa31e8;

uint64_t sub_140c7e670(struct class_146523ca0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

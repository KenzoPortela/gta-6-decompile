#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd5350_33 s_14001b020_1

#define FD_SLOTS_class_14650f4c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14650f4c0_vtbl { FD_SLOTS_class_14650f4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650f4c0_vtbl) == 32, "");
#define FD_FIELDS_class_14650f4c0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint16_t f0x20_16; \
    uint8_t f0x22_8;
struct class_14650f4c0 { union { struct class_14650f4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650f4c0 
#ifdef __cplusplus
struct class_14650f4c0 * ctor(); struct class_14650f4c0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650f4c0) == 35, "");
#define s_140fd5350_32 class_146628a10

struct class_14650f4c0;

extern const uint8_t g_14650f4c0[];

uint64_t sub_140fd5350(void *a1, uint64_t a2, uint32_t a3, struct class_14650f4c0 *a4);

#ifdef __cplusplus
}
#endif

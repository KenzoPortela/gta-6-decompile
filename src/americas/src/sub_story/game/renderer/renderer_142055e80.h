#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146504880 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504880_vtbl { FD_SLOTS_class_146504880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504880_vtbl) == 32, "");
#define FD_FIELDS_class_146504880 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[24]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[2]; \
    uint16_t f0x3a_16;
struct class_146504880 { union { struct class_146504880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504880 
#ifdef __cplusplus
struct class_146504880 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504880) == 60, "");
#define s_142055e80_32 class_146628a10

struct class_146504880;

extern const uint8_t g_146504880[];
extern uint64_t g_14999b298;


#ifdef __cplusplus
}
#endif

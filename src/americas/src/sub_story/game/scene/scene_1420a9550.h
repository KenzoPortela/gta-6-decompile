#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d900_vtbl { FD_SLOTS_class_14659d900 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d900_vtbl) == 32, "");
#define FD_FIELDS_class_14659d900 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[24]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[2]; \
    uint16_t f0x3a_16;
struct class_14659d900 { union { struct class_14659d900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d900 
#ifdef __cplusplus
struct class_14659d900 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d900) == 60, "");
#define s_1420a9550_32 class_146628a10
#define s_1420a9670_32 class_146628a10

struct class_14659d900;

extern const uint8_t g_14659d900[];
extern uint64_t g_14999b258;
extern uint32_t g_14999b26c;

uint64_t class_14659d3e0__vf7(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

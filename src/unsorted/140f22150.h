#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e1470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1466e1470_vtbl { FD_SLOTS_class_1466e1470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1470_vtbl) == 120, "");
#define FD_FIELDS_class_1466e1470 \
    uint8_t _pad_0x8[28]; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1466e1470 { union { struct class_1466e1470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1470 
#ifdef __cplusplus
struct class_1466e1470 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1470) == 48, "");

struct class_1466e1470;
struct class_1466e14f0;

extern const uint8_t g_1466e1470[];
extern const uint8_t g_1466e14f0[];


#ifdef __cplusplus
}
#endif

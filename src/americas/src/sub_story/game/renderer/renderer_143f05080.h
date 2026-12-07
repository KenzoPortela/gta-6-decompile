#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465660a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465660a0_vtbl { FD_SLOTS_class_1465660a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465660a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465660a0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_1465660a0 { union { struct class_1465660a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465660a0 
#ifdef __cplusplus
struct class_1465660a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465660a0) == 312, "");

struct class_1465660a0;

extern const uint8_t g_1465660a0[];
extern uint64_t g_149968de0;
extern uint8_t g_149968de8[];
extern uint32_t g_149968dec;
extern uint64_t g_149968df0;
extern uint8_t g_149968df8[];
extern uint8_t g_149968e78[];
extern uint32_t g_149968e7c;
extern uint64_t g_149968e80;
extern uint8_t g_149968e88[];
extern uint8_t g_149968f08[];
extern uint32_t g_149968f0c;
extern uint64_t g_149968f10;
extern uint8_t g_149968f18[];

void sub_143f05080(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465638c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465638c0_vtbl { FD_SLOTS_class_1465638c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465638c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465638c0 \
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
struct class_1465638c0 { union { struct class_1465638c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465638c0 
#ifdef __cplusplus
struct class_1465638c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465638c0) == 312, "");

struct class_1465638c0;

extern const uint8_t g_1465638c0[];
extern uint64_t g_14994d978;
extern uint8_t g_14994d980[];
extern uint32_t g_14994d984;
extern uint64_t g_14994d988;
extern uint8_t g_14994d990[];
extern uint8_t g_14994da10[];
extern uint32_t g_14994da14;
extern uint64_t g_14994da18;
extern uint8_t g_14994da20[];
extern uint8_t g_14994daa0[];
extern uint32_t g_14994daa4;
extern uint64_t g_14994daa8;
extern uint8_t g_14994dab0[];

void sub_143f16d00(void);

#ifdef __cplusplus
}
#endif

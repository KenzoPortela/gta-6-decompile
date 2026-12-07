#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561880 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561880_vtbl { FD_SLOTS_class_146561880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561880_vtbl) == 32, "");
#define FD_FIELDS_class_146561880 \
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
struct class_146561880 { union { struct class_146561880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561880 
#ifdef __cplusplus
struct class_146561880 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561880) == 312, "");

struct class_146561880;

extern const uint8_t g_146561880[];
extern uint8_t g_149939e80[];
extern uint32_t g_149939e84;
extern uint64_t g_149939e88;
extern uint8_t g_149939e90[];
extern uint8_t g_149939f10[];
extern uint32_t g_149939f14;
extern uint64_t g_149939f18;
extern uint8_t g_149939f20[];
extern uint8_t g_149939fa0[];
extern uint32_t g_149939fa4;
extern uint64_t g_149939fa8;
extern uint8_t g_149939fb0[];

void sub_143f24cb0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561f60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561f60_vtbl { FD_SLOTS_class_146561f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561f60_vtbl) == 32, "");
#define FD_FIELDS_class_146561f60 \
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
struct class_146561f60 { union { struct class_146561f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561f60 
#ifdef __cplusplus
struct class_146561f60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561f60) == 312, "");

struct class_146561f60;

extern const uint8_t g_146561f60[];
extern uint8_t g_14993dcd8[];
extern uint32_t g_14993dcdc;
extern uint64_t g_14993dce0;
extern uint8_t g_14993dce8[];
extern uint8_t g_14993dd68[];
extern uint32_t g_14993dd6c;
extern uint64_t g_14993dd70;
extern uint8_t g_14993dd78[];
extern uint8_t g_14993ddf8[];
extern uint32_t g_14993ddfc;
extern uint64_t g_14993de00;
extern uint8_t g_14993de08[];

void sub_143f218e0(void);

#ifdef __cplusplus
}
#endif

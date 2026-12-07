#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561f10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561f10_vtbl { FD_SLOTS_class_146561f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561f10_vtbl) == 32, "");
#define FD_FIELDS_class_146561f10 \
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
struct class_146561f10 { union { struct class_146561f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561f10 
#ifdef __cplusplus
struct class_146561f10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561f10) == 312, "");

struct class_146561f10;

extern const uint8_t g_146561f10[];
extern uint8_t g_14993d990[];
extern uint32_t g_14993d994;
extern uint64_t g_14993d998;
extern uint8_t g_14993d9a0[];
extern uint8_t g_14993da20[];
extern uint32_t g_14993da24;
extern uint64_t g_14993da28;
extern uint8_t g_14993da30[];
extern uint8_t g_14993dab0[];
extern uint32_t g_14993dab4;
extern uint64_t g_14993dab8;
extern uint8_t g_14993dac0[];

void sub_143f21ab0(void);

#ifdef __cplusplus
}
#endif

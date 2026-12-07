#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465657e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465657e0_vtbl { FD_SLOTS_class_1465657e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465657e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465657e0 \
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
struct class_1465657e0 { union { struct class_1465657e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465657e0 
#ifdef __cplusplus
struct class_1465657e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465657e0) == 312, "");

struct class_1465657e0;

extern const uint8_t g_1465657e0[];
extern uint64_t g_149961b08;
extern uint8_t g_149961b10[];
extern uint32_t g_149961b14;
extern uint64_t g_149961b18;
extern uint8_t g_149961b20[];
extern uint8_t g_149961ba0[];
extern uint32_t g_149961ba4;
extern uint64_t g_149961ba8;
extern uint8_t g_149961bb0[];
extern uint8_t g_149961c30[];
extern uint32_t g_149961c34;
extern uint64_t g_149961c38;
extern uint8_t g_149961c40[];

void sub_143f098b0(void);

#ifdef __cplusplus
}
#endif

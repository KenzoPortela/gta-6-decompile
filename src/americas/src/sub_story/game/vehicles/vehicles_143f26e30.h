#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561360 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561360_vtbl { FD_SLOTS_class_146561360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561360_vtbl) == 32, "");
#define FD_FIELDS_class_146561360 \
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
struct class_146561360 { union { struct class_146561360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561360 
#ifdef __cplusplus
struct class_146561360 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561360) == 312, "");

struct class_146561360;

extern const uint8_t g_146561360[];
extern uint8_t g_149936a00[];
extern uint32_t g_149936a04;
extern uint64_t g_149936a08;
extern uint8_t g_149936a10[];
extern uint8_t g_149936a90[];
extern uint32_t g_149936a94;
extern uint64_t g_149936a98;
extern uint8_t g_149936aa0[];
extern uint8_t g_149936b20[];
extern uint32_t g_149936b24;
extern uint64_t g_149936b28;
extern uint8_t g_149936b30[];

void sub_143f26e30(void);

#ifdef __cplusplus
}
#endif

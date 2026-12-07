#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566460 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566460_vtbl { FD_SLOTS_class_146566460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566460_vtbl) == 32, "");
#define FD_FIELDS_class_146566460 \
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
struct class_146566460 { union { struct class_146566460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566460 
#ifdef __cplusplus
struct class_146566460 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566460) == 312, "");

struct class_146566460;

extern const uint8_t g_146566460[];
extern uint64_t g_14996bf18;
extern uint8_t g_14996bf20[];
extern uint32_t g_14996bf24;
extern uint64_t g_14996bf28;
extern uint8_t g_14996bf30[];
extern uint8_t g_14996bfb0[];
extern uint32_t g_14996bfb4;
extern uint64_t g_14996bfb8;
extern uint8_t g_14996bfc0[];
extern uint8_t g_14996c040[];
extern uint32_t g_14996c044;
extern uint64_t g_14996c048;
extern uint8_t g_14996c050[];

void sub_143f03190(void);

#ifdef __cplusplus
}
#endif

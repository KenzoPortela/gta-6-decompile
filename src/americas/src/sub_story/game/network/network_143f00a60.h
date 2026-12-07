#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566920 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566920_vtbl { FD_SLOTS_class_146566920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566920_vtbl) == 32, "");
#define FD_FIELDS_class_146566920 \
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
struct class_146566920 { union { struct class_146566920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566920 
#ifdef __cplusplus
struct class_146566920 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566920) == 312, "");

struct class_146566920;

extern const uint8_t g_146566920[];
extern uint64_t g_14996fd70;
extern uint8_t g_14996fd78[];
extern uint32_t g_14996fd7c;
extern uint64_t g_14996fd80;
extern uint8_t g_14996fd88[];
extern uint8_t g_14996fe08[];
extern uint32_t g_14996fe0c;
extern uint64_t g_14996fe10;
extern uint8_t g_14996fe18[];
extern uint8_t g_14996fe98[];
extern uint32_t g_14996fe9c;
extern uint64_t g_14996fea0;
extern uint8_t g_14996fea8[];

void sub_143f00a60(void);

#ifdef __cplusplus
}
#endif

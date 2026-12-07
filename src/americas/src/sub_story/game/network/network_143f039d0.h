#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566360 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566360_vtbl { FD_SLOTS_class_146566360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566360_vtbl) == 32, "");
#define FD_FIELDS_class_146566360 \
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
struct class_146566360 { union { struct class_146566360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566360 
#ifdef __cplusplus
struct class_146566360 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566360) == 312, "");

struct class_146566360;

extern const uint8_t g_146566360[];
extern uint64_t g_14996b1f8;
extern uint8_t g_14996b200[];
extern uint32_t g_14996b204;
extern uint64_t g_14996b208;
extern uint8_t g_14996b210[];
extern uint8_t g_14996b290[];
extern uint32_t g_14996b294;
extern uint64_t g_14996b298;
extern uint8_t g_14996b2a0[];
extern uint8_t g_14996b320[];
extern uint32_t g_14996b324;
extern uint64_t g_14996b328;
extern uint8_t g_14996b330[];

void sub_143f039d0(void);

#ifdef __cplusplus
}
#endif

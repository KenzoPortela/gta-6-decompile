#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563330 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563330_vtbl { FD_SLOTS_class_146563330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563330_vtbl) == 32, "");
#define FD_FIELDS_class_146563330 \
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
struct class_146563330 { union { struct class_146563330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563330 
#ifdef __cplusplus
struct class_146563330 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563330) == 312, "");

struct class_146563330;

extern const uint8_t g_146563330[];
extern uint64_t g_14994a1b0;
extern uint8_t g_14994a1b8[];
extern uint32_t g_14994a1bc;
extern uint64_t g_14994a1c0;
extern uint8_t g_14994a1c8[];
extern uint8_t g_14994a248[];
extern uint32_t g_14994a24c;
extern uint64_t g_14994a250;
extern uint8_t g_14994a258[];
extern uint8_t g_14994a2d8[];
extern uint32_t g_14994a2dc;
extern uint64_t g_14994a2e0;
extern uint8_t g_14994a2e8[];

void sub_143f18f10(void);

#ifdef __cplusplus
}
#endif

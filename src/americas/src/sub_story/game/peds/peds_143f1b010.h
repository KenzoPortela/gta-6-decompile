#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562ea0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562ea0_vtbl { FD_SLOTS_class_146562ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562ea0_vtbl) == 32, "");
#define FD_FIELDS_class_146562ea0 \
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
struct class_146562ea0 { union { struct class_146562ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562ea0 
#ifdef __cplusplus
struct class_146562ea0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562ea0) == 312, "");

struct class_146562ea0;

extern const uint8_t g_146562ea0[];
extern uint64_t g_149947708;
extern uint8_t g_149947710[];
extern uint32_t g_149947714;
extern uint64_t g_149947718;
extern uint8_t g_149947720[];
extern uint8_t g_1499477a0[];
extern uint32_t g_1499477a4;
extern uint64_t g_1499477a8;
extern uint8_t g_1499477b0[];
extern uint8_t g_149947830[];
extern uint32_t g_149947834;
extern uint64_t g_149947838;
extern uint8_t g_149947840[];

void sub_143f1b010(void);

#ifdef __cplusplus
}
#endif

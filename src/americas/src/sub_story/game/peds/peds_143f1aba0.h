#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562f80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562f80_vtbl { FD_SLOTS_class_146562f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562f80_vtbl) == 32, "");
#define FD_FIELDS_class_146562f80 \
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
struct class_146562f80 { union { struct class_146562f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562f80 
#ifdef __cplusplus
struct class_146562f80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562f80) == 312, "");

struct class_146562f80;

extern const uint8_t g_146562f80[];
extern uint64_t g_149947d98;
extern uint8_t g_149947da0[];
extern uint32_t g_149947da4;
extern uint64_t g_149947da8;
extern uint8_t g_149947db0[];
extern uint8_t g_149947e30[];
extern uint32_t g_149947e34;
extern uint64_t g_149947e38;
extern uint8_t g_149947e40[];
extern uint8_t g_149947ec0[];
extern uint32_t g_149947ec4;
extern uint64_t g_149947ec8;
extern uint8_t g_149947ed0[];

void sub_143f1aba0(void);

#ifdef __cplusplus
}
#endif

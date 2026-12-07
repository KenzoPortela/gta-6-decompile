#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562a70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562a70_vtbl { FD_SLOTS_class_146562a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562a70_vtbl) == 32, "");
#define FD_FIELDS_class_146562a70 \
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
struct class_146562a70 { union { struct class_146562a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562a70 
#ifdef __cplusplus
struct class_146562a70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562a70) == 312, "");

struct class_146562a70;

extern const uint8_t g_146562a70[];
extern uint64_t g_149944c60;
extern uint8_t g_149944c68[];
extern uint32_t g_149944c6c;
extern uint64_t g_149944c70;
extern uint8_t g_149944c78[];
extern uint8_t g_149944cf8[];
extern uint32_t g_149944cfc;
extern uint64_t g_149944d00;
extern uint8_t g_149944d08[];
extern uint8_t g_149944d88[];
extern uint32_t g_149944d8c;
extern uint64_t g_149944d90;
extern uint8_t g_149944d98[];

void sub_143f1ca30(void);

#ifdef __cplusplus
}
#endif

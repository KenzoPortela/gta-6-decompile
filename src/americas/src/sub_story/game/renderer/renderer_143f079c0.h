#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565ba0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565ba0_vtbl { FD_SLOTS_class_146565ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565ba0_vtbl) == 32, "");
#define FD_FIELDS_class_146565ba0 \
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
struct class_146565ba0 { union { struct class_146565ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565ba0 
#ifdef __cplusplus
struct class_146565ba0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565ba0) == 312, "");

struct class_146565ba0;

extern const uint8_t g_146565ba0[];
extern uint64_t g_149964c40;
extern uint8_t g_149964c48[];
extern uint32_t g_149964c4c;
extern uint64_t g_149964c50;
extern uint8_t g_149964c58[];
extern uint8_t g_149964cd8[];
extern uint32_t g_149964cdc;
extern uint64_t g_149964ce0;
extern uint8_t g_149964ce8[];
extern uint8_t g_149964d68[];
extern uint32_t g_149964d6c;
extern uint64_t g_149964d70;
extern uint8_t g_149964d78[];

void sub_143f079c0(void);

#ifdef __cplusplus
}
#endif

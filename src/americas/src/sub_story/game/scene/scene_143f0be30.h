#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565380 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565380_vtbl { FD_SLOTS_class_146565380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565380_vtbl) == 32, "");
#define FD_FIELDS_class_146565380 \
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
struct class_146565380 { union { struct class_146565380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565380 
#ifdef __cplusplus
struct class_146565380 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565380) == 312, "");

struct class_146565380;

extern const uint8_t g_146565380[];
extern uint64_t g_14995e688;
extern uint8_t g_14995e690[];
extern uint32_t g_14995e694;
extern uint64_t g_14995e698;
extern uint8_t g_14995e6a0[];
extern uint8_t g_14995e720[];
extern uint32_t g_14995e724;
extern uint64_t g_14995e728;
extern uint8_t g_14995e730[];
extern uint8_t g_14995e7b0[];
extern uint32_t g_14995e7b4;
extern uint64_t g_14995e7b8;
extern uint8_t g_14995e7c0[];

void sub_143f0be30(void);

#ifdef __cplusplus
}
#endif

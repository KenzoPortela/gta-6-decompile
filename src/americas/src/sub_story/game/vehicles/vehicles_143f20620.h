#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562230 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562230_vtbl { FD_SLOTS_class_146562230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562230_vtbl) == 32, "");
#define FD_FIELDS_class_146562230 \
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
struct class_146562230 { union { struct class_146562230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562230 
#ifdef __cplusplus
struct class_146562230 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562230) == 312, "");

struct class_146562230;

extern const uint8_t g_146562230[];
extern uint64_t g_14993fa58;
extern uint8_t g_14993fa60[];
extern uint32_t g_14993fa64;
extern uint64_t g_14993fa68;
extern uint8_t g_14993fa70[];
extern uint8_t g_14993faf0[];
extern uint32_t g_14993faf4;
extern uint64_t g_14993faf8;
extern uint8_t g_14993fb00[];
extern uint8_t g_14993fb80[];
extern uint32_t g_14993fb84;
extern uint64_t g_14993fb88;
extern uint8_t g_14993fb90[];

void sub_143f20620(void);

#ifdef __cplusplus
}
#endif

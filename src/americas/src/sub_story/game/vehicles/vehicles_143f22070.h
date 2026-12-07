#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561e70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561e70_vtbl { FD_SLOTS_class_146561e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561e70_vtbl) == 32, "");
#define FD_FIELDS_class_146561e70 \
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
struct class_146561e70 { union { struct class_146561e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561e70 
#ifdef __cplusplus
struct class_146561e70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561e70) == 312, "");

struct class_146561e70;

extern const uint8_t g_146561e70[];
extern uint8_t g_14993d300[];
extern uint32_t g_14993d304;
extern uint64_t g_14993d308;
extern uint8_t g_14993d310[];
extern uint8_t g_14993d390[];
extern uint32_t g_14993d394;
extern uint64_t g_14993d398;
extern uint8_t g_14993d3a0[];
extern uint8_t g_14993d420[];
extern uint32_t g_14993d424;
extern uint64_t g_14993d428;
extern uint8_t g_14993d430[];

void sub_143f22070(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465620f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465620f0_vtbl { FD_SLOTS_class_1465620f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465620f0_vtbl) == 32, "");
#define FD_FIELDS_class_1465620f0 \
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
struct class_1465620f0 { union { struct class_1465620f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465620f0 
#ifdef __cplusplus
struct class_1465620f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465620f0) == 312, "");

struct class_1465620f0;

extern const uint8_t g_1465620f0[];
extern uint64_t g_14993ed38;
extern uint8_t g_14993ed40[];
extern uint32_t g_14993ed44;
extern uint64_t g_14993ed48;
extern uint8_t g_14993ed50[];
extern uint8_t g_14993edd0[];
extern uint32_t g_14993edd4;
extern uint64_t g_14993edd8;
extern uint8_t g_14993ede0[];
extern uint8_t g_14993ee60[];
extern uint32_t g_14993ee64;
extern uint64_t g_14993ee68;
extern uint8_t g_14993ee70[];

void sub_143f20d60(void);

#ifdef __cplusplus
}
#endif

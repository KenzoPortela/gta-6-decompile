#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565720 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565720_vtbl { FD_SLOTS_class_146565720 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565720_vtbl) == 32, "");
#define FD_FIELDS_class_146565720 \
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
struct class_146565720 { union { struct class_146565720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565720 
#ifdef __cplusplus
struct class_146565720 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565720) == 312, "");

struct class_146565720;

extern const uint8_t g_146565720[];
extern uint64_t g_149961130;
extern uint8_t g_149961138[];
extern uint32_t g_14996113c;
extern uint64_t g_149961140;
extern uint8_t g_149961148[];
extern uint8_t g_1499611c8[];
extern uint32_t g_1499611cc;
extern uint64_t g_1499611d0;
extern uint8_t g_1499611d8[];
extern uint8_t g_149961258[];
extern uint32_t g_14996125c;
extern uint64_t g_149961260;
extern uint8_t g_149961268[];

void sub_143f09ee0(void);

#ifdef __cplusplus
}
#endif

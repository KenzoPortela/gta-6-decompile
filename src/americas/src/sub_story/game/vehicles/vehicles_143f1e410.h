#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562700 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562700_vtbl { FD_SLOTS_class_146562700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562700_vtbl) == 32, "");
#define FD_FIELDS_class_146562700 \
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
struct class_146562700 { union { struct class_146562700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562700 
#ifdef __cplusplus
struct class_146562700 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562700) == 312, "");

struct class_146562700;

extern const uint8_t g_146562700[];
extern uint64_t g_149942b90;
extern uint8_t g_149942b98[];
extern uint32_t g_149942b9c;
extern uint64_t g_149942ba0;
extern uint8_t g_149942ba8[];
extern uint8_t g_149942c28[];
extern uint32_t g_149942c2c;
extern uint64_t g_149942c30;
extern uint8_t g_149942c38[];
extern uint8_t g_149942cb8[];
extern uint32_t g_149942cbc;
extern uint64_t g_149942cc0;
extern uint8_t g_149942cc8[];

void sub_143f1e410(void);

#ifdef __cplusplus
}
#endif

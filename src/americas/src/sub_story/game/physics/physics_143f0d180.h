#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565070_vtbl { FD_SLOTS_class_146565070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565070_vtbl) == 32, "");
#define FD_FIELDS_class_146565070 \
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
struct class_146565070 { union { struct class_146565070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565070 
#ifdef __cplusplus
struct class_146565070 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565070) == 312, "");

struct class_146565070;

extern const uint8_t g_146565070[];
extern uint64_t g_14995c900;
extern uint8_t g_14995c908[];
extern uint32_t g_14995c90c;
extern uint64_t g_14995c910;
extern uint8_t g_14995c918[];
extern uint8_t g_14995c998[];
extern uint32_t g_14995c99c;
extern uint64_t g_14995c9a0;
extern uint8_t g_14995c9a8[];
extern uint8_t g_14995ca28[];
extern uint32_t g_14995ca2c;
extern uint64_t g_14995ca30;
extern uint8_t g_14995ca38[];

void sub_143f0d180(void);

#ifdef __cplusplus
}
#endif

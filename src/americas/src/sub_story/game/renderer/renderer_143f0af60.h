#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565520 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565520_vtbl { FD_SLOTS_class_146565520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565520_vtbl) == 32, "");
#define FD_FIELDS_class_146565520 \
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
struct class_146565520 { union { struct class_146565520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565520 
#ifdef __cplusplus
struct class_146565520 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565520) == 312, "");

struct class_146565520;

extern const uint8_t g_146565520[];
extern uint64_t g_14995f6f0;
extern uint8_t g_14995f6f8[];
extern uint32_t g_14995f6fc;
extern uint64_t g_14995f700;
extern uint8_t g_14995f708[];
extern uint8_t g_14995f788[];
extern uint32_t g_14995f78c;
extern uint64_t g_14995f790;
extern uint8_t g_14995f798[];
extern uint8_t g_14995f818[];
extern uint32_t g_14995f81c;
extern uint64_t g_14995f820;
extern uint8_t g_14995f828[];

void sub_143f0af60(void);

#ifdef __cplusplus
}
#endif

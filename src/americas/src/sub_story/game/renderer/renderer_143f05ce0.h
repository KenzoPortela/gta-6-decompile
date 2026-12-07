#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565f20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565f20_vtbl { FD_SLOTS_class_146565f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565f20_vtbl) == 32, "");
#define FD_FIELDS_class_146565f20 \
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
struct class_146565f20 { union { struct class_146565f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565f20 
#ifdef __cplusplus
struct class_146565f20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565f20) == 312, "");

struct class_146565f20;

extern const uint8_t g_146565f20[];
extern uint64_t g_149967a30;
extern uint8_t g_149967a38[];
extern uint32_t g_149967a3c;
extern uint64_t g_149967a40;
extern uint8_t g_149967a48[];
extern uint8_t g_149967ac8[];
extern uint32_t g_149967acc;
extern uint64_t g_149967ad0;
extern uint8_t g_149967ad8[];
extern uint8_t g_149967b58[];
extern uint32_t g_149967b5c;
extern uint64_t g_149967b60;
extern uint8_t g_149967b68[];

void sub_143f05ce0(void);

#ifdef __cplusplus
}
#endif

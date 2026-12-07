#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561830 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561830_vtbl { FD_SLOTS_class_146561830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561830_vtbl) == 32, "");
#define FD_FIELDS_class_146561830 \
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
struct class_146561830 { union { struct class_146561830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561830 
#ifdef __cplusplus
struct class_146561830 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561830) == 312, "");

struct class_146561830;

extern const uint8_t g_146561830[];
extern uint8_t g_149939b38[];
extern uint32_t g_149939b3c;
extern uint64_t g_149939b40;
extern uint8_t g_149939b48[];
extern uint8_t g_149939bc8[];
extern uint32_t g_149939bcc;
extern uint64_t g_149939bd0;
extern uint8_t g_149939bd8[];
extern uint8_t g_149939c58[];
extern uint32_t g_149939c5c;
extern uint64_t g_149939c60;
extern uint8_t g_149939c68[];

void sub_143f25160(void);

#ifdef __cplusplus
}
#endif

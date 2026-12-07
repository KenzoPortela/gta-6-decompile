#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146371150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146371150_vtbl { FD_SLOTS_class_146371150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371150_vtbl) == 48, "");
#define FD_FIELDS_class_146371150 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146371150 { union { struct class_146371150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371150 
#ifdef __cplusplus
struct class_14636b2e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371150) == 24, "");

struct class_146371150;

extern const uint8_t g_146371150[];

struct class_146371150 *sub_142d2a130(void);

#ifdef __cplusplus
}
#endif

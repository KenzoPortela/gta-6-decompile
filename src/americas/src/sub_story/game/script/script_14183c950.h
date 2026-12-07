#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146327c50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146327c50_vtbl { FD_SLOTS_class_146327c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327c50_vtbl) == 24, "");
#define FD_FIELDS_class_146327c50 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146327c50 { union { struct class_146327c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327c50 
#ifdef __cplusplus
struct class_146327c50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327c50) == 32, "");

struct class_146327c50;

extern const uint8_t g_146327c50[];

struct class_146327c50 *sub_14183c950(void);

#ifdef __cplusplus
}
#endif

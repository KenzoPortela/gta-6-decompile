#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f598 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655f598_vtbl { FD_SLOTS_class_14655f598 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f598_vtbl) == 16, "");
#define FD_SLOTS_class_14655f5c8 FD_SLOTS_class_14655f598
struct class_14655f5c8_vtbl { FD_SLOTS_class_14655f5c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f5c8_vtbl) == 16, "");
#define FD_FIELDS_class_14655f598 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14655f598 { union { struct class_14655f598_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f598 
#ifdef __cplusplus
struct class_14655f598 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f598) == 16, "");
#define FD_FIELDS_class_14655f5c8 FD_FIELDS_class_14655f598 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14655f5c8 { union { struct class_14655f5c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f5c8 
#ifdef __cplusplus
struct class_14655f5c8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f5c8) == 24, "");

struct class_14655f5c8;

extern const uint8_t g_14655f5c8[];

struct class_14655f5c8 *sub_143ecffb0(void);
void sub_143ecffe0(uint64_t a1, struct class_14655f5c8 *a2);

#ifdef __cplusplus
}
#endif

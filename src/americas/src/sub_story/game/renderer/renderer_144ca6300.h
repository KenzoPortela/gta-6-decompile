#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e0f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671e0f0_vtbl { FD_SLOTS_class_14671e0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e0f0_vtbl) == 16, "");
#define FD_FIELDS_class_14671e0f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14671e0f0 { union { struct class_14671e0f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e0f0) == 16, "");

struct class_14671e0f0;

extern const uint8_t g_14671e0f0[];

struct class_14671e0f0 *sub_144ca6300(void);
void sub_144ca6330(uint64_t a1, struct class_14671e0f0 *a2);

#ifdef __cplusplus
}
#endif

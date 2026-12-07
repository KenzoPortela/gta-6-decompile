#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146650050 \
    fn_t vf0; \
    fn_t vf1;
struct class_146650050_vtbl { FD_SLOTS_class_146650050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650050_vtbl) == 16, "");
#define FD_FIELDS_class_146650050 \
    uint8_t _pad_0x8[32];
struct class_146650050 { union { struct class_146650050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146650050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146650050) == 40, "");

struct class_146650050;

extern const uint8_t g_146650050[];

struct class_146650050 *sub_144600d30(void);
void sub_144600d80(uint64_t a1, struct class_146650050 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2600_vtbl { FD_SLOTS_class_1466a2600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2600_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2600 \
    uint8_t _pad_0x8[8];
struct class_1466a2600 { union { struct class_1466a2600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2600) == 16, "");

struct class_1466a2600;

extern const uint8_t g_1466a2600[];

void sub_14493fa80(uint64_t a1, struct class_1466a2600 *a2);

#ifdef __cplusplus
}
#endif

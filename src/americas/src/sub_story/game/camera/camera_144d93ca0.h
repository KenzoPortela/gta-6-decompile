#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b440 \
    fn_t vf0; \
    fn_t vf1;
struct class_14674b440_vtbl { FD_SLOTS_class_14674b440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b440_vtbl) == 16, "");
#define FD_FIELDS_class_14674b440 \
    uint64_t f0x8_64;
struct class_14674b440 { union { struct class_14674b440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b440) == 16, "");

struct class_14674b440;

extern const uint8_t g_14674b440[];

struct class_14674b440 *sub_144d93ca0(void);
void sub_144d93cd0(uint64_t a1, struct class_14674b440 *a2);

#ifdef __cplusplus
}
#endif

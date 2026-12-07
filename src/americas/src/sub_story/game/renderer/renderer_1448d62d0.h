#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668c5e8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14668c5e8_vtbl { FD_SLOTS_class_14668c5e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c5e8_vtbl) == 16, "");
#define FD_FIELDS_class_14668c5e8 \
    uint64_t f0x8_64;
struct class_14668c5e8 { union { struct class_14668c5e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c5e8 
#ifdef __cplusplus
struct class_14668c5e8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c5e8) == 16, "");

struct class_14668c5e8;

extern const uint8_t g_14668c5e8[];

struct class_14668c5e8 *sub_1448d62d0(void);
void sub_1448d6300(uint64_t a1, struct class_14668c5e8 *a2);

#ifdef __cplusplus
}
#endif

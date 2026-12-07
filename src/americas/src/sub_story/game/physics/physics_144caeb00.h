#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671f9e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671f9e0_vtbl { FD_SLOTS_class_14671f9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f9e0_vtbl) == 16, "");
#define FD_SLOTS_class_1467207a8 FD_SLOTS_class_14671f9e0
struct class_1467207a8_vtbl { FD_SLOTS_class_1467207a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467207a8_vtbl) == 16, "");
#define FD_FIELDS_class_14671f9e0 \
    uint8_t f0x8_8;
struct class_14671f9e0 { union { struct class_14671f9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f9e0 
#ifdef __cplusplus
struct class_14671f9e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f9e0) == 9, "");
#define FD_FIELDS_class_1467207a8 FD_FIELDS_class_14671f9e0 \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;
struct class_1467207a8 { union { struct class_1467207a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467207a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467207a8) == 24, "");

struct class_1467207a8;

extern const uint8_t g_1467207a8[];

struct class_1467207a8 *sub_144caeb00(void);
void sub_144caeb40(uint64_t a1, struct class_1467207a8 *a2);

#ifdef __cplusplus
}
#endif

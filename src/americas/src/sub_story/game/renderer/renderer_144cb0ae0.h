#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671ec28 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671ec28_vtbl { FD_SLOTS_class_14671ec28 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec28_vtbl) == 16, "");
#define FD_SLOTS_class_14671ecc8 FD_SLOTS_class_14671ec28
struct class_14671ecc8_vtbl { FD_SLOTS_class_14671ecc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ecc8_vtbl) == 16, "");
#define FD_FIELDS_class_14671ec28 \
    uint64_t f0x8_64;
struct class_14671ec28 { union { struct class_14671ec28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ec28 
#ifdef __cplusplus
struct class_14671ec28 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ec28) == 16, "");
#define FD_FIELDS_class_14671ecc8 FD_FIELDS_class_14671ec28 \
    uint8_t _pad_0x10[16];
struct class_14671ecc8 { union { struct class_14671ecc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ecc8 
#ifdef __cplusplus
struct class_14671ecc8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ecc8) == 32, "");

struct class_14671ecc8;

extern const uint8_t g_14671ecc8[];

struct class_14671ecc8 *sub_144cb0ae0(void);
void sub_144cb0b10(uint64_t a1, struct class_14671ecc8 *a2);

#ifdef __cplusplus
}
#endif

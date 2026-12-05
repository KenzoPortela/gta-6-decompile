#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652a428 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14652a428_vtbl { FD_SLOTS_class_14652a428 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652a428_vtbl) == 16, "");
#define FD_SLOTS_class_14652a438 FD_SLOTS_class_14652a428
struct class_14652a438_vtbl { FD_SLOTS_class_14652a438 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652a438_vtbl) == 16, "");
#define FD_FIELDS_class_14652a428 \
    uint8_t _pad_0x8[40];
struct class_14652a428 { union { struct class_14652a428_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652a428 
#ifdef __cplusplus
struct class_14652a428 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652a428) == 48, "");
#define FD_FIELDS_class_14652a438 FD_FIELDS_class_14652a428 \
    uint8_t _pad_0x30[8]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[12]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[8];
struct class_14652a438 { union { struct class_14652a438_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652a438 
#ifdef __cplusplus
struct class_14652a438 * ctor(); struct class_14652a438 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652a438) == 128, "");

struct class_14652a438;

extern const uint8_t g_14652a438[];

void sub_1406352c0(uint64_t a1, struct class_14652a438 *a2);

#ifdef __cplusplus
}
#endif

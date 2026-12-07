#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465f6d80 \
    fn_t vf0_deleting_dtor;
struct class_1465f6d80_vtbl { FD_SLOTS_class_1465f6d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6d80_vtbl) == 8, "");
#define FD_SLOTS_class_1465f6d90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465f6d90_vtbl { FD_SLOTS_class_1465f6d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6d90_vtbl) == 16, "");
#define FD_FIELDS_class_1465f6d80 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_1465f6d80 { union { struct class_1465f6d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6d80 
#ifdef __cplusplus
struct class_1465f6d80 * ctor(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6d80) == 48, "");
#define FD_FIELDS_class_1465f6d90
struct class_1465f6d90 { union { struct class_1465f6d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6d90 
#ifdef __cplusplus
struct class_1465f6d90 * ctor(); struct class_1465f6d90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6d90) == 8, "");

struct class_1465f6d90;

extern const uint8_t g_1465f6d90[];
extern uint64_t g_149c4e1e0;

void class_1465f6d90__vf1(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

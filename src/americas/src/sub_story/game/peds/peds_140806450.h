#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca700 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ca700_vtbl { FD_SLOTS_class_1465ca700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca700_vtbl) == 48, "");
#define FD_SLOTS_class_1465ca7f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465ca7f0_vtbl { FD_SLOTS_class_1465ca7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca7f0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ca700 \
    union { uint64_t f0x8_64; struct class_1465ca7f0 *f0x8_p; }; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465ca700 { union { struct class_1465ca700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca700 
#ifdef __cplusplus
int32_t vf5(uint64_t a2, struct s_140210fd0_1 *a3); struct class_1465ca700 * ctor(struct class_1465ca7f0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca700) == 32, "");
#define FD_FIELDS_class_1465ca7f0 \
    uint64_t f0x8_64;
struct class_1465ca7f0 { union { struct class_1465ca7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca7f0 
#ifdef __cplusplus
struct class_1465ca700 * vf3(); struct class_1465ca7f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca7f0) == 16, "");

struct class_1465ca700;
struct class_1465ca7f0;

extern const uint8_t g_1465ca700[];


#ifdef __cplusplus
}
#endif

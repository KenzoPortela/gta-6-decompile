#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461c9e10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461c9e10_vtbl { FD_SLOTS_class_1461c9e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9e10_vtbl) == 48, "");
#define FD_SLOTS_class_1461c9e40 FD_SLOTS_class_1461c9e10
struct class_1461c9e40_vtbl { FD_SLOTS_class_1461c9e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9e40_vtbl) == 48, "");
#define FD_FIELDS_class_1461c9e10 \
    uint64_t f0x8_64;
struct class_1461c9e10 { union { struct class_1461c9e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9e10 
#ifdef __cplusplus
struct class_1461c9e10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9e10) == 16, "");
#define FD_FIELDS_class_1461c9e40 FD_FIELDS_class_1461c9e10 \
    uint8_t _pad_0x10[16];
struct class_1461c9e40 { union { struct class_1461c9e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9e40 
#ifdef __cplusplus
struct class_1461c9e40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9e40) == 32, "");

struct class_1461c9e40;

extern const uint8_t g_1461c9e40[];

struct class_1461c9e40 *sub_141705790(void);

#ifdef __cplusplus
}
#endif

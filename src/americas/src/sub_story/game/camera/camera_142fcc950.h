#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4760 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5;
struct class_1463b4760_vtbl { FD_SLOTS_class_1463b4760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4760_vtbl) == 48, "");
#define FD_SLOTS_class_1463b6990 FD_SLOTS_class_1463b4760
struct class_1463b6990_vtbl { FD_SLOTS_class_1463b6990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6990_vtbl) == 48, "");
#define FD_FIELDS_class_1463b4760 \
    uint8_t f0x8_8;
struct class_1463b4760 { union { struct class_1463b4760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4760 
#ifdef __cplusplus
struct class_1463b4760 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4760) == 9, "");
#define FD_FIELDS_class_1463b6990 FD_FIELDS_class_1463b4760 \
    uint8_t _pad_0x9[7];
struct class_1463b6990 { union { struct class_1463b6990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6990) == 16, "");

struct class_1463b6990;

extern const uint8_t g_1463b6990[];

void sub_142fcc950(uint64_t a1, struct class_1463b6990 *a2);

#ifdef __cplusplus
}
#endif

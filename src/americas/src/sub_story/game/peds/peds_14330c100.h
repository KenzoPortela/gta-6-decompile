#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330c1e0_1 s_14001b020_1

#define FD_SLOTS_class_1463eacc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463eacc0_vtbl { FD_SLOTS_class_1463eacc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eacc0_vtbl) == 96, "");
#define FD_SLOTS_class_1463eb380 FD_SLOTS_class_1463eacc0
struct class_1463eb380_vtbl { FD_SLOTS_class_1463eb380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb380_vtbl) == 96, "");
#define FD_FIELDS_class_1463eacc0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_1463eacc0 { union { struct class_1463eacc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eacc0 
#ifdef __cplusplus
int8_t vf5(); struct class_1463eacc0 * ctor(struct s_14001b020_1 *a2, uint64_t a3); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eacc0) == 40, "");
#define FD_FIELDS_class_1463eb380 FD_FIELDS_class_1463eacc0
struct class_1463eb380 { union { struct class_1463eb380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb380 
#ifdef __cplusplus
struct class_1463eb380 * ctor(struct s_14001b020_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb380) == 40, "");
#define s_14330c100_32 class_146628a10

struct class_1463eb380;
struct s_14001b020_1;

extern const uint8_t g_1463eb380[];

void sub_14330c100(struct s_14330c1e0_1 *a1, void *a2);

#ifdef __cplusplus
}
#endif

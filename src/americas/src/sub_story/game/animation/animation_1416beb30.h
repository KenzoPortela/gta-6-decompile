#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c8ed0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8;
struct class_1463c8ed0_vtbl { FD_SLOTS_class_1463c8ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8ed0_vtbl) == 72, "");
#define FD_SLOTS_class_1463c8f20 FD_SLOTS_class_1463c8ed0
struct class_1463c8f20_vtbl { FD_SLOTS_class_1463c8f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8f20_vtbl) == 72, "");
#define FD_FIELDS_class_1463c8ed0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32;
struct class_1463c8ed0 { union { struct class_1463c8ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c8ed0 
#ifdef __cplusplus
struct class_1463c8ed0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8ed0) == 16, "");
#define FD_FIELDS_class_1463c8f20 FD_FIELDS_class_1463c8ed0 \
    uint8_t _pad_0x10[20]; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t _pad_0x2a[6];
struct class_1463c8f20 { union { struct class_1463c8f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c8f20 
#ifdef __cplusplus
int32_t vf6(struct s_1400016d0_33 *a2); struct class_1463c8f20 * ctor(); uint64_t vf5(struct s_1400016d0_33 *a2, void *a3); uint64_t vf7(uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8f20) == 48, "");

struct class_1463c8ed0;
struct class_1463c8f20;

extern const uint8_t g_1463c8ed0[];
extern const uint8_t g_1463c8f20[];

struct class_1463c8f20 *sub_1416beb30(void);

#ifdef __cplusplus
}
#endif

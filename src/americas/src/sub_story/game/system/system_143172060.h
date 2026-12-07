#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d0c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9;
struct class_1463d0c00_vtbl { FD_SLOTS_class_1463d0c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0c00_vtbl) == 80, "");
#define FD_SLOTS_class_1463d2b00 FD_SLOTS_class_1463d0c00
struct class_1463d2b00_vtbl { FD_SLOTS_class_1463d2b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b00_vtbl) == 80, "");
#define FD_FIELDS_class_1463d0c00 \
    uint32_t f0x8_32;
struct class_1463d0c00 { union { struct class_1463d0c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0c00 
#ifdef __cplusplus
struct class_1463d0c00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0c00) == 12, "");
#define FD_FIELDS_class_1463d2b00 FD_FIELDS_class_1463d0c00 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463d2b00 { union { struct class_1463d2b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2b00 
#ifdef __cplusplus
void vf8(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2b00) == 24, "");

struct class_1463d2b00;

extern const uint8_t g_1463d2b00[];

struct class_1463d2b00 *sub_143172060(void);
void sub_1431720a0(uint64_t a1, struct class_1463d2b00 *a2);

#ifdef __cplusplus
}
#endif

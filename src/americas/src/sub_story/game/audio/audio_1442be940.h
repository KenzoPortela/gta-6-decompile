#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ce7d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1465ce7d0_vtbl { FD_SLOTS_class_1465ce7d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce7d0_vtbl) == 24, "");
#define FD_SLOTS_class_1465d80b0 FD_SLOTS_class_1465ce7d0
struct class_1465d80b0_vtbl { FD_SLOTS_class_1465d80b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d80b0_vtbl) == 24, "");
#define FD_FIELDS_class_1465ce7d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64;  \
    union { uint32_t f0x20_32; float f0x20_f32; };
struct class_1465ce7d0 { union { struct class_1465ce7d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce7d0 
#ifdef __cplusplus
struct class_1465ce7d0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce7d0) == 36, "");
#define FD_FIELDS_class_1465d80b0 FD_FIELDS_class_1465ce7d0 \
    uint8_t _pad_0x24[4];
struct class_1465d80b0 { union { struct class_1465d80b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d80b0 
#ifdef __cplusplus
struct class_1465d80b0 * deleting_dtor(uint32_t a2); void vf2(uint64_t a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d80b0) == 40, "");

struct class_1465d80b0;

extern const uint8_t g_1465d80b0[];

struct class_1465d80b0 *sub_1442be940(void);
void sub_1442be980(uint64_t a1, struct class_1465d80b0 *a2);

#ifdef __cplusplus
}
#endif

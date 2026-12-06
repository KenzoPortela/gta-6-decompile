#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e70c0_0 s_140095400_0
#define s_1408e7140_32 s_140001440_32

#define FD_SLOTS_class_146546020 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146546020_vtbl { FD_SLOTS_class_146546020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546020_vtbl) == 40, "");
#define FD_FIELDS_class_146546020 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146546020 { union { struct class_146546020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546020 
#ifdef __cplusplus
struct class_146546020 * ctor(); struct class_146546020 * ctor_2(uint64_t a2, void *a3); struct class_146546020 * deleting_dtor(uint32_t a2); void vf4(struct class_146546020 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546020) == 40, "");
struct s_1408e7140_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7140_0) == 160, "");

struct s_140095400_0;
struct s_1408e7140_0;

uint64_t sub_1408e70c0(struct s_1408e70c0_0 *a1);
uint64_t sub_1408e7140(struct s_1408e7140_0 *a1);

#ifdef __cplusplus
}
#endif

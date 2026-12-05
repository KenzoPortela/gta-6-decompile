#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463eb980 \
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
struct class_1463eb980_vtbl { FD_SLOTS_class_1463eb980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb980_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb980 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[2]; \
    uint32_t f0x1c_32;
struct class_1463eb980 { union { struct class_1463eb980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb980 
#ifdef __cplusplus
struct class_1463eb980 * ctor(struct s_140051d40_34 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb980) == 32, "");
#define s_14111f880_32 class_146628a10

void sub_14111f840(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4);
void sub_14111f880(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif

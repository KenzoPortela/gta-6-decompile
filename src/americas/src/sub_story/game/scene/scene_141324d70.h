#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161b600_2 s_1400016d0_33

#define FD_SLOTS_class_1463ebb10 \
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
    fn_t vf11; \
    fn_t vf12;
struct class_1463ebb10_vtbl { FD_SLOTS_class_1463ebb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebb10_vtbl) == 104, "");
#define FD_FIELDS_class_1463ebb10 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8;
struct class_1463ebb10 { union { struct class_1463ebb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ebb10 
#ifdef __cplusplus
struct class_1463ebb10 * ctor(uint64_t a2, struct s_1400016d0_33 *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebb10) == 41, "");
#define s_141324d80_32 class_146628a10

struct s_1400016d0_33;

void sub_141324d70(void *a1, struct s_14161b600_2 *a2, void *a3, uint8_t a4);
void sub_141324d80(uint64_t a1, struct s_14161b600_2 *a2, void *a3);

#ifdef __cplusplus
}
#endif

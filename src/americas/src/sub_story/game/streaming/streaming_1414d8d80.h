#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d8d80_1 s_1400016d0_33
#define s_1414d8d80_2 s_1400016d0_33
#define s_1414d8d80_32 s_14004cb50_0
#define s_1414d8d80_34 s_140001440_32
#define s_1414d8d80_36 s_140001550_33

#define FD_SLOTS_class_1465c7350 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7350_vtbl { FD_SLOTS_class_1465c7350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7350_vtbl) == 56, "");
#define FD_FIELDS_class_1465c7350 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct class_14638b1d0 *f0x20_p; };
struct class_1465c7350 { union { struct class_1465c7350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7350 
#ifdef __cplusplus
int32_t vf6(struct s_140320ed0_0 *a2, uint8_t a3, void *a4); struct class_1465c7350 * ctor(struct class_14638b1d0 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7350) == 40, "");
struct s_1414d8d80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8d80_33) == 49, "");
struct s_1414d8d80_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8d80_35) == 48, "");

struct class_1465c7350;
struct s_1400016d0_33;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif

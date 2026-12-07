#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403214f0_32 s_1400778c0_32
#define s_1403214f0_33 s_140049ac0_32
#define s_1403214f0_34 s_14004a9e0_33
#define s_1403214f0_35 s_140049ac0_43
#define s_1403214f0_36 s_140001440_32
#define s_1451dba20_1 s_140320ed0_0

#define FD_SLOTS_class_1465c7190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7190_vtbl { FD_SLOTS_class_1465c7190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7190_vtbl) == 56, "");
#define FD_FIELDS_class_1465c7190 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    union { uint64_t f0x20_64; struct class_14638b140 *f0x20_p; };
struct class_1465c7190 { union { struct class_1465c7190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7190 
#ifdef __cplusplus
int8_t vf6(struct s_140320ed0_0 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6); struct class_1465c7190 * ctor(struct class_14638b140 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7190) == 40, "");

struct class_1465c7190;
struct s_140320ed0_0;


#ifdef __cplusplus
}
#endif

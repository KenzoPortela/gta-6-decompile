#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140320ef0_1 s_1400016d0_33
#define s_140320ef0_2 s_1400016d0_33
#define s_140320ef0_32 s_1400739a0_32

#define FD_SLOTS_class_1465c7450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7450_vtbl { FD_SLOTS_class_1465c7450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7450_vtbl) == 56, "");
#define FD_FIELDS_class_1465c7450 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    union { uint64_t f0x20_64; struct class_14638b200 *f0x20_p; };
struct class_1465c7450 { union { struct class_1465c7450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7450 
#ifdef __cplusplus
struct class_1465c7450 * ctor(struct class_14638b200 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7450) == 40, "");

struct class_1465c7450;
struct s_1400016d0_33;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif

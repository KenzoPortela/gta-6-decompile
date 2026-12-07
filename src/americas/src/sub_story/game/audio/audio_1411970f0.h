#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411970f0_32 s_1400016d0_33
#define s_141197200_32 s_1400016d0_33
#define s_141197200_0 s_1403c4850_0
#define s_1411970f0_1 s_14002dec0_36
#define s_1411970f0_36 s_1402137d0_37

#define FD_SLOTS_class_1465c9de0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9de0_vtbl { FD_SLOTS_class_1465c9de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9de0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9de0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1465c9de0 { union { struct class_1465c9de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9de0 
#ifdef __cplusplus
struct class_1465c9de0 * ctor(); void vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9de0) == 24, "");
struct s_1411970f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411970f0_33) == 32, "");
struct s_1411970f0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411970f0_34) == 40, "");
struct s_1411970f0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411970f0_35) == 48, "");

struct class_1465c9de0;
struct s_14002dec0_36;
struct s_1403c4850_0;

uint64_t sub_141197200(struct s_141197200_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

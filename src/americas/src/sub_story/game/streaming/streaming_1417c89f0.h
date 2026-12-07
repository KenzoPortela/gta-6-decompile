#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c89f0_32 s_140001440_32
#define s_1417c89f0_34 s_140c2faa0_35
#define s_1417c8a80_0 s_1403303f0_43

#define FD_SLOTS_class_1465c9ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9ba0_vtbl { FD_SLOTS_class_1465c9ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9ba0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9ba0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465c9ba0 { union { struct class_1465c9ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9ba0 
#ifdef __cplusplus
struct class_1465c9ba0 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9ba0) == 24, "");
struct s_1417c89f0_33 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c89f0_33) == 28272, "");

struct class_1465c9ba0;
struct s_14004dc20_0;
struct s_1403303f0_43;

uint64_t sub_1417c8a80(struct s_1417c8a80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

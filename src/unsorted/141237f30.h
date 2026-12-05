#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141237f30_32 s_140003730_35
#define s_141237f30_33 s_140001440_32

#define FD_SLOTS_class_1465d8c30 \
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
    fn_t vf10;
struct class_1465d8c30_vtbl { FD_SLOTS_class_1465d8c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8c30_vtbl) == 88, "");
#define FD_FIELDS_class_1465d8c30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465d8c30 { union { struct class_1465d8c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8c30 
#ifdef __cplusplus
int32_t vf4(struct s_141237f30_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8c30) == 24, "");
struct s_141237f30_1 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237f30_1) == 160, "");

struct class_1465d8c30;
struct s_141237f30_1;

int8_t sub_141237f90(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

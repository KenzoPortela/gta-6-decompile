#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144c8a0_33 s_1400016d0_33
#define s_14144c8a0_34 s_1400016d0_33
#define s_14144c8a0_32 s_140001550_32
#define s_14144c8a0_35 s_140003a10_33
#define s_14144c8a0_36 s_140003a10_33
#define s_14144c8a0_37 s_140d92a10_33
#define s_14144c8a0_38 s_140003a10_33
#define s_14144c8a0_39 s_140003a10_33
#define s_14144c8a0_40 s_1400668b0_32
#define s_14144c8a0_41 s_140003a10_33
#define s_14144c8a0_42 s_140003a10_33
#define s_14144c8a0_43 s_140003a10_33
#define s_14144c8a0_44 s_140003a10_33
#define s_14144c8a0_45 s_140003a10_33
#define s_14144c8a0_46 s_140003a10_33
#define s_14144c8a0_47 s_140003a10_33
#define s_140a0ae50_0 s_1400016d0_33
#define s_1413141a0_2 s_1400016d0_33
#define s_1437e7fc0_0 s_1437e7dc0_0
#define s_1452fbec0_1 s_141e2aca0_0

#define FD_SLOTS_class_14660afd0 \
    fn_t vf0_deleting_dtor; \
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
struct class_14660afd0_vtbl { FD_SLOTS_class_14660afd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660afd0_vtbl) == 88, "");
#define FD_FIELDS_class_14660afd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad_0x1f[1]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14660afd0 { union { struct class_14660afd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660afd0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_14660afd0 * ctor(); struct class_14660afd0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660afd0) == 64, "");

struct class_14660afd0;
struct s_14004dc20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1437e7dc0_0;
struct s_141e2aca0_0;

void sub_14144cd90(struct s_1437e7fc0_0 *a1, struct s_1452fbec0_1 *a2, uint32_t a3);
int8_t sub_14144cdd0(struct s_140a0ae50_0 *a1, struct s_1413141a0_2 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

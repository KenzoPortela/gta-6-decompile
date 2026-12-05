#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411222c0_32 s_14000bb80_33
#define s_1411222c0_33 s_140005d90_32
#define s_1411222c0_34 s_14003aff0_32
#define s_141122580_0 s_140683690_44

#define FD_SLOTS_class_1463b8d50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463b8d50_vtbl { FD_SLOTS_class_1463b8d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8d50_vtbl) == 24, "");
#define FD_FIELDS_class_1463b8d50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463b8d50 { union { struct class_1463b8d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b8d50 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8d50) == 24, "");
struct s_1411222c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[144];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411222c0_0) == 185, "");
struct s_141122580_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122580_32) == 1096, "");
struct s_141122580_33 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141122580_33) == 520, "");

struct class_1463b8d50;
struct s_1411222c0_0;
struct s_140683690_44;

void sub_1411222c0(struct s_1411222c0_0 *a1);
void sub_141122580(struct s_141122580_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

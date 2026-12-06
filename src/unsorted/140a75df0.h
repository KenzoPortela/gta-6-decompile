#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a75e20_0 s_1401af390_1
#define s_140a75e20_32 s_140004220_32
#define s_140a75e20_33 s_140001000_32
#define s_140a75e20_35 s_140025f40_2
#define s_140a75e20_37 s_140025f40_2
#define s_140a75f90_32 s_140001550_33

#define FD_SLOTS_class_146607310 \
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
struct class_146607310_vtbl { FD_SLOTS_class_146607310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146607310_vtbl) == 88, "");
#define FD_FIELDS_class_146607310 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146607310 { union { struct class_146607310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146607310 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146607310) == 24, "");
struct s_140a75e20_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75e20_34) == 16, "");
struct s_140a75e20_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75e20_36) == 16, "");
struct s_140a75e20_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75e20_38) == 16, "");

struct class_146607310;
struct s_14004dc20_0;
struct s_1401af390_1;

int8_t sub_140a75e20(struct s_140a75e20_0 *a1, uint32_t a2);
void *sub_140a75f90(uint32_t a1);

#ifdef __cplusplus
}
#endif

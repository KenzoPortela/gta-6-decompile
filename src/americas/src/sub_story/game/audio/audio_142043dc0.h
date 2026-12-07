#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142043dc0_33 s_14067bf30_34

#define FD_SLOTS_class_1464fdd90 \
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
struct class_1464fdd90_vtbl { FD_SLOTS_class_1464fdd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fdd90_vtbl) == 88, "");
#define FD_FIELDS_class_1464fdd90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464fdd90 { union { struct class_1464fdd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fdd90 
#ifdef __cplusplus
int8_t vf4(struct s_142043dc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fdd90) == 24, "");
struct s_142043dc0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043dc0_1) == 88, "");
struct s_142043dc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[188];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043dc0_32) == 212, "");

struct class_1464fdd90;
struct s_142043dc0_1;


#ifdef __cplusplus
}
#endif

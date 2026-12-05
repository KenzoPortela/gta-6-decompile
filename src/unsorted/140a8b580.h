#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8b5b0_0 s_1400016d0_33
#define s_140a8b5b0_32 s_140026960_0
#define s_140a8b5b0_33 s_1401ff050_33
#define s_140a8b5b0_34 s_140082570_33

#define FD_SLOTS_class_146622030 \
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
struct class_146622030_vtbl { FD_SLOTS_class_146622030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622030_vtbl) == 88, "");
#define FD_FIELDS_class_146622030 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146622030 { union { struct class_146622030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622030 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622030) == 24, "");
struct s_140a8b5b0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b5b0_35) == 24, "");
struct s_140a8b5b0_36 {
    uint8_t _pad_0x0[840];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[7];
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b5b0_36) == 852, "");

struct class_146622030;
struct s_14004dc20_0;
struct s_1400016d0_33;

int32_t sub_140a8b5b0(struct s_140a8b5b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

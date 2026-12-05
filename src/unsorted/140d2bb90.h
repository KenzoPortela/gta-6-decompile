#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2bb90_32 s_1400016d0_33
#define s_140d2bb90_35 s_1400b2bd0_32
#define s_140d2bb90_36 s_140a48150_34
#define s_140d2bb90_34 s_140323c90_41

#define FD_SLOTS_class_146620fb0 \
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
struct class_146620fb0_vtbl { FD_SLOTS_class_146620fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146620fb0_vtbl) == 88, "");
#define FD_FIELDS_class_146620fb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t f0x22_8; \
    uint8_t _pad_0x23[5];
struct class_146620fb0 { union { struct class_146620fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146620fb0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146620fb0) == 40, "");
struct s_140d2bb90_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2bb90_33) == 48, "");

struct class_146620fb0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

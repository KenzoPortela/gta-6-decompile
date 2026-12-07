#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b27130_0 s_1400016d0_33
#define s_140b27130_33 s_140b27130_32
#define s_140b27130_34 s_140007340_32

#define FD_SLOTS_class_1464f7070 \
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
struct class_1464f7070_vtbl { FD_SLOTS_class_1464f7070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f7070_vtbl) == 88, "");
#define FD_FIELDS_class_1464f7070 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1464f7070 { union { struct class_1464f7070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f7070 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f7070) == 24, "");
struct s_140b27130_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27130_32) == 16, "");

struct class_1464f7070;
struct s_14004dc20_0;
struct s_1400016d0_33;

int8_t sub_140b27130(struct s_140b27130_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

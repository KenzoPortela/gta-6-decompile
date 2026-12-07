#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146356b60 \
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
struct class_146356b60_vtbl { FD_SLOTS_class_146356b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146356b60_vtbl) == 88, "");
#define FD_FIELDS_class_146356b60 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146356b60 { union { struct class_146356b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146356b60 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146356b60) == 24, "");
struct s_14198c470_32 {
    uint8_t _pad_0x0[4656];
    uint32_t f0x1230_32;
    uint32_t f0x1234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198c470_32) == 4664, "");

struct class_146356b60;
struct s_14004dc20_0;

uint64_t sub_14198c4c0(float a1, float a2, float a3);

#ifdef __cplusplus
}
#endif

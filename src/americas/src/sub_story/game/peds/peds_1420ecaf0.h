#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ecaf0_32 s_140001440_32
#define s_1420ecaf0_33 s_140da1fb0_47
#define s_1420ecaf0_34 s_14014da20_52
#define s_1420ecaf0_35 s_14000b5b0_33
#define s_1420ecaf0_36 s_1401339a0_0

#define FD_SLOTS_class_1466029f0 \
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
struct class_1466029f0_vtbl { FD_SLOTS_class_1466029f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466029f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466029f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1466029f0 { union { struct class_1466029f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466029f0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466029f0) == 24, "");

struct class_1466029f0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

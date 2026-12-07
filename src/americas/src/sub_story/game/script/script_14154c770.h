#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154c7c0_0 s_1400016d0_33

#define FD_SLOTS_class_146613d90 \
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
struct class_146613d90_vtbl { FD_SLOTS_class_146613d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146613d90_vtbl) == 88, "");
#define FD_FIELDS_class_146613d90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146613d90 { union { struct class_146613d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146613d90 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146613d90) == 24, "");
struct s_14154c7c0_32 {
    uint8_t _pad_0x0[6256];
    uint64_t f0x1870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c7c0_32) == 6264, "");

struct class_146613d90;
struct s_14004dc20_0;
struct s_1400016d0_33;

void *sub_14154c7c0(struct s_14154c7c0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bdba30_32 s_140001440_32

#define FD_SLOTS_class_146356260 \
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
struct class_146356260_vtbl { FD_SLOTS_class_146356260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146356260_vtbl) == 88, "");
#define FD_FIELDS_class_146356260 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146356260 { union { struct class_146356260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146356260 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146356260) == 24, "");
struct s_140bdba30_33 {
    uint8_t _pad_0x0[4024];
    uint64_t f0xfb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdba30_33) == 4032, "");
struct s_140bdbac0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdbac0_0) == 64, "");

struct class_146356260;
struct s_14004dc20_0;
struct s_140bdbac0_0;

int8_t sub_140bdbac0(struct s_140bdbac0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

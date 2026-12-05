#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ad0050_32 s_140001440_32
#define s_140ad00b0_0 s_1400ca9a0_35

#define FD_SLOTS_class_146476060 \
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
struct class_146476060_vtbl { FD_SLOTS_class_146476060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476060_vtbl) == 88, "");
#define FD_FIELDS_class_146476060 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32;
struct class_146476060 { union { struct class_146476060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476060 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146476060 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476060) == 24, "");
struct s_140ad0050_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad0050_33) == 8528, "");

struct class_146476060;
struct s_14004dc20_0;
struct s_1400ca9a0_35;

int8_t sub_140ad00b0(struct s_140ad00b0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c0dcd0_32 s_140001440_32
#define s_140c0dd50_32 s_14000c2f0_34
#define s_140c0dd50_34 s_140007210_32

#define FD_SLOTS_class_146604370 \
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
struct class_146604370_vtbl { FD_SLOTS_class_146604370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146604370_vtbl) == 88, "");
#define FD_FIELDS_class_146604370 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146604370 { union { struct class_146604370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146604370 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146604370) == 32, "");
struct s_140c0dd50_0 {
    uint8_t _pad_0x0[4004];
    uint32_t f0xfa4_32;
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[8];
    uint64_t f0xfb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0dd50_0) == 4032, "");
struct s_140c0dd50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0dd50_33) == 16, "");

struct class_146604370;
struct s_14004dc20_0;
struct s_140c0dd50_0;

uint64_t sub_140c0dd50(struct s_140c0dd50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

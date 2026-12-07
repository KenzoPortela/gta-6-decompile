#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175c9b0_32 s_140001440_32

#define FD_SLOTS_class_14660e4b0 \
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
struct class_14660e4b0_vtbl { FD_SLOTS_class_14660e4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660e4b0_vtbl) == 88, "");
#define FD_FIELDS_class_14660e4b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14660e4b0 { union { struct class_14660e4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660e4b0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660e4b0) == 24, "");
struct s_14175c9b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5680];
    uint8_t f0x1640_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175c9b0_33) == 5697, "");
struct s_14175ca00_32 {
    uint8_t _pad_0x0[10120];
    uint64_t f0x2788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ca00_32) == 10128, "");

struct class_14660e4b0;
struct s_14004dc20_0;

int8_t sub_14175ca00(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

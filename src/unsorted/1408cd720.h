#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408cd740_32 s_140001140_32

#define FD_SLOTS_class_1461b0f00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461b0f00_vtbl { FD_SLOTS_class_1461b0f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0f00_vtbl) == 72, "");
#define FD_FIELDS_class_1461b0f00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461b0f00 { union { struct class_1461b0f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0f00 
#ifdef __cplusplus
int8_t vf7(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0f00) == 16, "");
struct s_1408cd740_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cd740_0) == 64, "");

struct class_1461b0f00;
struct s_1408cd740_0;

int8_t sub_1408cd740(struct s_1408cd740_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
